#!/usr/bin/env python3
"""pr_files.py -- does a pull request add something that must not be in the repository?

  python tools/pr_files.py --base develop

Reads only what the change adds (needs git, no game files, no compiler). Exit code 1 when it adds
  - a file of a kind the repository does not hold (only source, headers, docs, tables, scripts and pictures of the progress);
  - binary data, or a single file above 2 MB;
  - a long run of numbers in the source: more than 512 number literals in a row. Tables copied from the game are not allowed.
A pass does not prove that nothing of the game is included: the reviewer still looks.
"""
import argparse, os, re, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
KINDS = {".cpp", ".h", ".hpp", ".inc", ".md", ".py", ".csv", ".svg", ".yml", ".gitignore", "LICENSE"}
BIG, RUN = 2 << 20, 512
TOKEN = re.compile(r"[-+]?(?:0[xX][0-9a-fA-F]+|\d+(?:\.\d*)?(?:[eE][-+]?\d+)?)[uUlLfF]*|\w+|[^\s,{}\w]")


def git(*args):
    r = subprocess.run(["git", "-C", ROOT, *args], capture_output=True)
    if r.returncode:
        sys.exit("pr_files: git %s: %s" % (args[0], r.stderr.decode("utf-8", "replace").strip()))
    return r.stdout


def long_table(text):
    """more than RUN numbers with nothing but commas, braces and white space between them"""
    n = 0
    for m in TOKEN.finditer(text):
        n = n + 1 if m.group()[0].isdigit() or m.group()[1:2].isdigit() and m.group()[0] in "+-" else 0
        if n > RUN:
            return True
    return False


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--base", required=True, help="git ref to compare against")
    base, bad = ap.parse_args().base, []
    for rel in git("diff", "--name-only", "--no-renames", "--diff-filter=A", "-z", base, "HEAD").decode("utf-8", "replace").split("\0"):
        if rel:
            name = os.path.basename(rel)
            if (os.path.splitext(name)[1].lower() or name) not in KINDS:
                bad.append("%s: files of this kind do not belong in the repository" % rel)
            if int(git("cat-file", "-s", "HEAD:" + rel)) > BIG:
                bad.append("%s: larger than 2 MB" % rel)
    for line in git("diff", "--numstat", "--no-renames", "-z", base, "HEAD").decode("utf-8", "replace").split("\0"):
        if line.startswith("-\t-\t"):
            bad.append("%s: binary data" % line[4:])
    rel, added = "", []

    def numbers():
        if added and rel.startswith(("src/", "include/")) and long_table("\n".join(added)):
            bad.append("%s: adds more than %d numbers in a row; is this a table from the game?" % (rel, RUN))
        added.clear()
    for line in git("diff", "-U0", "--no-color", "--no-renames", base, "HEAD").decode("utf-8", "replace").split("\n"):
        if line.startswith(("+++ ", "@@")):
            numbers()
            rel = line[6:].strip() if line.startswith("+++ b/") else rel
        elif line.startswith("+"):
            added.append(line[1:].split("//")[0])
    numbers()
    print("\n".join(bad) if bad else "OK: no game files, no binary data, no long tables of numbers")
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
