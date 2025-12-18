import subprocess
import sys
import os

ROOT = os.path.dirname(os.path.dirname(__file__))
TEST_DIR = os.path.join(ROOT, "python_tests")
HOST_BIN = os.path.join(TEST_DIR, "host_test")

def build_host_test():
    src_runner = os.path.join(TEST_DIR, "test_host_runner.cpp")
    cmd = [
        "g++",
        "-std=c++17",
        src_runner,
        os.path.join(ROOT, "src", "my_functions.cpp"),
        "-I", os.path.join(ROOT, "src"),
        "-O2",
        "-o", HOST_BIN,
    ]
    proc = subprocess.run(cmd, capture_output=True, text=True)
    if proc.returncode != 0:
        print(proc.stdout)
        print(proc.stderr, file=sys.stderr)
        raise RuntimeError("Failed to compile host test")

def test_myfunction_host_runner():
    build_host_test()
    proc = subprocess.run([HOST_BIN], capture_output=True, text=True)
    print(proc.stdout)
    if proc.returncode != 0:
        print(proc.stderr, file=sys.stderr)
    assert proc.returncode == 0
    assert "OK (3 tests)" in proc.stdout
