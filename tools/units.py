#!/usr/bin/env python3
"""units.py -- keep units/units.csv in step with the sources: which file holds which function of the original?

  python tools/units.py            finds every function in src/ and rewrites the `source` and `provenance` columns
  python tools/units.py --check    changes nothing; lists what is out of step and exits 1 (for pull requests)

Run it after you moved a function to another file, split a file, or wrote a function that had no source. The addresses and sizes
come from the original executable and never change.

How a function is found (its address is its identity)
  SKD_FN(<address>)            a method in a class file
  sub_<address>(...) { ... }   a function with its address as name; the file sub_<address>.cpp comes first when there are several
  sub_<address>.cpp            also when its body comes from a shared header (MACRO(sub_<address>, ...) or #define FN sub_<address>)
  MACRO(<address>, ...)        one line per function in src/generated/*.inc
provenance: written, generated (src/generated/), compiler (exception clean-up code that the compiler makes from our source),
none (nothing in the game uses it; not written), builder-asm (the one function that skyre-exe provides).
"""
import argparse, collections, concurrent.futures as cf, csv, os, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
CSV = os.path.join(ROOT, "units", "units.csv")
TOK = re.compile(r"//[^\n]*|/\*.*?\*/|\"(?:\\.|[^\"\\\n])*\"|'(?:\\.|[^'\\\n])+'", re.S)
TAG = re.compile(r"\bSKD_FN\(\s*(?:0x)?(14[0-9a-f]{7})\s*\)")
DEF = re.compile(r"\bsub_(14[0-9a-f]{7})\s*\(")
MAC = re.compile(r"(?m)^\s*[A-Z][A-Z0-9_]*\(\s*(14[0-9a-f]{7})\s*,")


def functions(rel):
    """addresses of the functions this file defines"""
    with open(os.path.join(ROOT, rel), encoding="utf-8", errors="replace") as fh:
        t = fh.read()
    s = TOK.sub(lambda m: " " * 1 if "\n" not in m.group(0) else "\n" * m.group(0).count("\n"), t)
    out = set(TAG.findall(s))
    own = re.search(r"/sub_(14[0-9a-f]{7})\.cpp$", rel)              # the body may come from a shared template: #define FN sub_..., MACRO(sub_...)
    if own and re.search(r"\b(?:sub_)?%s\b" % own.group(1), s):
        out.add(own.group(1))
    if rel.endswith(".inc"):
        out |= set(MAC.findall(s))
    for m in DEF.finditer(s):
        d, i, n = 0, m.end() - 1, len(s)
        while i < n:                                          # the closing parenthesis of the parameters
            d += (s[i] == "(") - (s[i] == ")")
            i += 1
            if d == 0:
                break
        if re.match(r"\s*(?:(?:noexcept|throw\s*\([^()]*\))\s*)?(?::[^:{;][^{;]*)?\{", s[i:i + 300]):
            ln = s[s.rfind("\n", 0, m.start()) + 1:m.start()]
            if not re.search(r"[=(,!&|]\s*$|\b(?:if|while|for|return|else|do|switch)\b", ln):
                out.add(m.group(1))
    return rel, out


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--check", action="store_true", help="change nothing; exit 1 when the list is out of step")
    a = ap.parse_args()
    files = []
    for dp, _, fns in os.walk(os.path.join(ROOT, "src")):
        files += [os.path.relpath(os.path.join(dp, f), ROOT).replace("\\", "/") for f in fns if f.endswith((".cpp", ".inc"))]
    where = collections.defaultdict(list)
    with cf.ProcessPoolExecutor(max(2, (os.cpu_count() or 4) // 2)) as ex:
        for rel, vas in ex.map(functions, sorted(files), chunksize=400):
            for va in vas:
                where[va].append(rel)
    with open(CSV, encoding="utf-8", newline="") as fh:
        rows = list(csv.DictReader(fh))
    moved = lost = found = 0
    known = {r["va"][2:] for r in rows}
    for r in rows:
        va = r["va"][2:]
        L = where.get(va, [])
        own = [f for f in L if f.endswith("/sub_%s.cpp" % va)]
        src = r["source"] if r["source"] in L else (own or sorted(L) or [""])[0]
        if src == r["source"]:
            continue
        if not src:
            lost += 1
            print("%s: no longer in %s, and nowhere else" % (va, r["source"]))
            r["provenance"] = "none"
        else:
            if r["source"]:
                moved += 1
            else:
                found += 1
            r["provenance"] = "generated" if src.startswith("src/generated/") else "written"
        r["source"] = src
    odd = sorted(set(where) - known)
    for va in odd[:20]:
        print("%s in %s: not a function of the original" % (va, where[va][0]))
    n = moved + lost + found
    if n and not a.check:
        with open(CSV, "w", encoding="utf-8", newline="") as fh:
            w = csv.DictWriter(fh, list(rows[0]))
            w.writeheader()
            w.writerows(rows)
    print("%d functions with source; moved %d, new %d, gone %d: %s" % (
        sum(bool(r["source"]) for r in rows), moved, found, lost, "in step" if not n else "out of step" if a.check else "units.csv rewritten"))
    return 1 if a.check and (n or odd) else 0


if __name__ == "__main__":
    sys.exit(main())
