#!/usr/bin/env python3
"""source_checks.py -- mistakes that compile without an error, found by reading the changed sources.

  python tools/source_checks.py --base develop

It reads every file under src/ and include/ that differs from the base and lists what the base version does not have:

  null      a local pointer is set to null, never gets another value, and is used all the same. This happens when a loop
            that searched for something is replaced by a call and the code behind it still reads the old variable:
                Node* node = 0;  if (map.Find(key, value)) Use(node->item);      // `value` was meant
  unread    the value that a lookup (Find, GetAt) found is never read
  hidden    a function with SKD_FN in an unnamed namespace: other files cannot call it

`hidden` is an error (exit code 1). The other two are hints, not proof: some are right as they are (a lookup that only asks
whether a key is there). Look at each one. Needs nothing but Python and git. The check for variables that are read before
they are set is in check.py, because the compiler finds them.
"""
import argparse, collections, concurrent.futures as cf, os, re, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
NOT_CODE = re.compile(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\\n])*"|\'(?:\\.|[^\'\\\n])+\'', re.S)
SCOPE = re.compile(r'(namespace[\s\w:]*|extern\s*"?C?"?\s*|(struct|class|union)\s+[\w:<>, ]+[^;(]*)$')
NULL = re.compile(r'\b[\w:<>]+\s*\*+\s*(?:const\s+)?(\w+)\s*=\s*(?:0|nullptr|NULL)\s*;')
LOOKUP = re.compile(r'\.\s*(?:Find|GetAt)\s*\((?:[^()]|\([^()]*\))*,\s*(\w+)\s*\)')
UNNAMED = re.compile(r'namespace\s*\{|SKD_FN\((14\w+)\)|[{}]')
TEXT = {"null": "the pointer `%s` is null here and never gets another value, but it is used",
        "unread": "the lookup puts what it finds into `%s`, which is never read",
        "hidden": "SKD_FN(%s) is in an unnamed namespace: other files cannot call this function"}


def git(*a):
    r = subprocess.run(["git", "-C", ROOT, *a], capture_output=True)
    return r.stdout.decode("utf-8", "replace") if r.returncode == 0 else None


def bodies(s):
    """(position, text) of each function body; classes and namespaces are looked into"""
    depth = start = last = scopes = 0
    for m in re.finditer(r"[{};]", s):
        if m[0] == "{":
            if depth == 0:
                if SCOPE.search(s[last:m.start()]):
                    scopes += 1
                    last = m.end()
                    continue
                start = last
            depth += 1
        elif m[0] == "}":
            if depth == 0:
                scopes = max(0, scopes - 1)
                last = m.end()
                continue
            depth -= 1
            if depth == 0:
                yield start, s[start:m.end()]
                last = m.end()
        elif depth == 0:
            last = m.end()


def assigned(v, rest):
    return (re.search(r"(?<![\w.>])%s\s*(?:=(?!=)|\+\+|--|[+\-]=)|(?:\+\+|--)%s\b|(?<!&)&\s*%s\b(?!\s*(?:->|\[|\.))" % (v, v, v), rest)
            or re.search(r"(?:Find|GetAt)\([^;]*\b%s\s*\)" % v, rest))


def used(v, rest):
    if not re.search(r"\b%s\s*(?:->|\[)|\(\s*\*?\s*%s\s*\)\s*->|\*\s*%s\b|\)\s*%s\s*\)?\s*->" % (v, v, v, v), rest):
        return False
    by_reference = re.search(r"[(,]\s*%s\s*[,)]" % v, rest)         # a function may set it
    return not by_reference or bool(re.search(r"%s\s*->" % v, rest))


def findings(text):
    """[(kind, name, line)]"""
    marks = "SKD_FN" in text and re.search(r"namespace\s*\{", text)
    if not marks and not NULL.search(text) and not LOOKUP.search(text):
        return []
    s = NOT_CODE.sub(lambda m: "\n" * m[0].count("\n") if m[0][0] == "/" else '""', text.replace("\r\n", "\n"))
    out = []
    line = lambda pos: s.count("\n", 0, pos) + 1
    for start, b in bodies(s) if NULL.search(s) or LOOKUP.search(s) else ():
        for m in NULL.finditer(b):
            rest = b[m.end():]
            if not assigned(m[1], rest) and used(m[1], rest):
                out.append(("null", m[1], line(start + m.start())))
        for m in LOOKUP.finditer(b):
            if not re.search(r"\b%s\b" % m[1], b[m.end():]):
                out.append(("unread", m[1], line(start + m.start())))
    if marks:
        open_ = []
        for m in UNNAMED.finditer(s):
            if m[0][0] == "n":
                open_.append(True)
            elif m[0] == "{":
                open_.append(False)
            elif m[0] == "}":
                if open_:
                    open_.pop()
            elif True in open_:
                out.append(("hidden", m[1], line(m.start())))
    return out


def new_in(job):
    """the findings in this file that its base version does not have"""
    base, f = job
    with open(os.path.join(ROOT, f), encoding="utf-8", errors="replace") as fh:
        new = findings(fh.read())
    old = collections.Counter((k, n) for k, n, _ in findings(git("show", "%s:%s" % (base, f)) or "")) if new else {}
    out = []
    for kind, name, at in new:
        if old.get((kind, name), 0) > 0:
            old[kind, name] -= 1
        else:
            out.append((f, kind, name, at))
    return out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--base", required=True, help="git ref to compare against (e.g. develop)")
    a = ap.parse_args()
    changed = git("diff", "--name-only", "--no-renames", "--diff-filter=d", a.base, "--", "src", "include")
    if changed is None:
        sys.exit("source_checks: unknown git ref %r" % a.base)
    files = [f for f in changed.split("\n") if f.endswith((".cpp", ".h"))]
    count = collections.Counter()
    with cf.ProcessPoolExecutor(min(4, os.cpu_count() or 1)) as ex:
        for found in ex.map(new_in, [(a.base, f) for f in files], chunksize=50):
            for f, kind, name, at in found:
                count[kind] += 1
                text = TEXT[kind] % name
                if os.environ.get("GITHUB_ACTIONS"):
                    print("::%s file=%s,line=%d::%s" % ("error" if kind == "hidden" else "warning", f, at, text))
                print("%s:%d: %s" % (f, at, text))
    print("%d changed files read; to look at: %d null, %d unread; errors: %d hidden" % (len(files), count["null"], count["unread"], count["hidden"]))
    return 1 if count["hidden"] else 0


if __name__ == "__main__":
    sys.exit(main())
