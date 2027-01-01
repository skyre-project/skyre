#!/usr/bin/env python3
"""names.py -- after you name or rename a function: make every call follow (docs/naming.md, "Function names at calls").

  1. Edit the function's name line, `// name: Class::Method  // src: <TAG> (evidence)`
     (in a class file: `// sub_<address> name: ...`).
  2. python tools/names.py            moves the calls to the new name and rewrites src/names/function_names.cpp
     python tools/names.py --check    changes nothing; lists what is out of step and exits 1 (for pull requests)
  3. python tools/check.py --base develop     proves that the compiled code is the same

What it does
  Functions are called by a name made from `Class::Name` (Class_Name, Class_ctor, Class_dtor, Class_assign, ...) while the
  definition keeps its address, sub_<address>. src/names/function_names.cpp ties the two together for the linker. This tool
  compares that file with the name lines. A name that did not change keeps its spelling. A new spelling that is already used
  for something else gets the last five digits of the address. A name tagged GUESS (confidence: low) is not used at calls:
  they go back to sub_<address>.
  Methods of class files that are called as methods (`p->Name()`) are ordinary C++: rename those in the class itself.

Global variables
  python tools/names.py --global 142079eb0 uGridsToLoad --src "EXE (setting name)"
  names the global at that address, or renames it: its #define in include/global_names.h and every use follow. The variable is
  still DECLARED by its address, `extern "C" char DAT_142079eb0[];`.
"""
import argparse, collections, concurrent.futures as cf, os, re, sys, time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ALIAS = "src/names/function_names.cpp"
SKIP = ("src/generated/", "src/names/", "src/samples/")
ROW = re.compile(r'^#pragma comment\(linker, "/alternatename:(\w+)(?:@@\d+)?=sub_(14[0-9a-f]{7})(?:@@\d+)?"\)  // (.*?)  // (.*?)\r?$', re.M)
LINE = re.compile(r"(?m)^\s*// (?:sub_(14[0-9a-f]{7})\s+)?name: (.*?)[ \t]*(?://[ \t]*(src:.*?))?\r?$")
SYMBOL = "DAT|str|off|unk|byte|dword|qword|flt|dbl|PTR"                     # what the address name of a global starts with
SUB = re.compile(r"\bsub_(14[0-9a-f]{7})\b")
# comments and string / char literals are kept as they are; group 1 is an identifier
TOK = re.compile(r"//[^\n]*|/\*.*?\*/|\"(?:\\.|[^\"\\\n])*\"|'(?:\\.|[^'\\\n])+'|(?<![\w'])([A-Za-z_]\w*)", re.S)
CRT = set("""abort atexit atof atoi calloc ceil ceilf cos cosf exp expf fabs fabsf floor floorf fmod fmodf free log logf malloc memchr
memcmp memcpy memcpy_s memmove memmove_s memset pow powf printf qsort rand realloc sin sinf sprintf sprintf_s sqrt sqrtf srand strcat
strcat_s strchr strcmp strcpy strcpy_s strlen strncmp strncpy strncpy_s strrchr strstr strtok strtol tan tanf tolower toupper vsnprintf
vsprintf vsprintf_s wcscmp wcslen _stricmp _strnicmp _purecall terminate""".split())
OPS = [("operator()", "call"), ("operator[]", "at"), ("operator==", "equals"), ("operator!=", "differs"), ("operator<=", "lessEqual"),
       ("operator>=", "greaterEqual"), ("operator->", "arrow"), ("operator+=", "add"), ("operator-=", "subtract"), ("operator*=", "multiply"),
       ("operator<<", "write"), ("operator>>", "read"), ("operator=", "assign"), ("operator<", "less"), ("operator>", "greater"),
       ("operator+", "plus"), ("operator-", "minus"), ("operator*", "times"), ("operator new[]", "newArray"), ("operator delete[]", "deleteArray"),
       ("operator new", "new"), ("operator delete", "delete")]


def read(rel):
    with open(os.path.join(ROOT, rel), encoding="utf-8", errors="surrogateescape", newline="") as h:
        return h.read()


def write(rel, t):
    for wait in range(40):                                # another program may hold the file for a moment
        try:
            with open(os.path.join(ROOT, rel), "w", encoding="utf-8", errors="surrogateescape", newline="") as h:
                h.write(t)
            return
        except PermissionError:
            if wait == 39:
                raise
            time.sleep(0.25)


def tree():
    out = []
    for top in ("src", "include"):
        for dp, _, fns in os.walk(os.path.join(ROOT, top)):
            for f in fns:
                rel = os.path.relpath(os.path.join(dp, f), ROOT).replace("\\", "/")
                if f.endswith((".cpp", ".h", ".hpp", ".inc")) and not rel.startswith(SKIP):
                    out.append(rel)
    return sorted(out)


def own_va(rel):
    m = re.search(r"sub_(14[0-9a-f]{7})\.cpp$", rel)
    return m.group(1) if m else None


def split_scopes(s):
    out, d, cur, i = [], 0, "", 0
    while i < len(s):
        c = s[i]
        d += c in "<("
        d -= c in ">)"
        if s.startswith("::", i) and d <= 0:
            out.append(cur)
            cur, i = "", i + 2
            continue
        cur += c
        i += 1
    return out + [cur]


def ident(name):
    """the C identifier for a function name, or None"""
    s = re.sub(r"\s*\(.*(?:matched|description).*$", "", name).strip()
    if not s or s.startswith("[thunk]") or "adjustor{" in s or "`vcall'" in s or "lambda" in s:
        return None
    s = s.replace("`anonymous namespace'::", "").replace("(anonymous namespace)::", "").replace("(anonymous)::", "")
    s = re.sub(r"`(?:scalar|vector) deleting destructor'", "delete", s)
    for a, b in OPS:
        if a in s:
            s = s.replace(a, b, 1)
            break
    p = [x.strip() for x in split_scopes(s)]
    if len(p) > 1:
        cls, last = re.sub(r"<.*", "", p[-2]), p[-1]
        tail = re.search(r"_[0-9a-f]{9}$", last)
        base = re.sub(r"\(.*|<.*", "", re.sub(r"_[0-9a-f]{9}$", "", last))
        if base == cls:
            p[-1] = "ctor" + (tail.group(0) if tail else "")
        elif base.startswith("~"):
            p[-1] = "dtor" + (tail.group(0) if tail else "")
    if len(p) > 1 and p[0] in ("detail", "RE"):
        p = p[1:]
    s = "_".join(p)
    s = re.sub(r"_14[0-9a-f]{7}(?=_|$)", "", s)
    if len(re.sub(r"[^A-Za-z0-9_]+", "_", s)) > 64:
        while re.search(r"<[^<>]*>", s):
            s = re.sub(r"<[^<>]*>", "", s)
    s = re.sub(r"\(\s*\)$", "", s)
    s = re.sub(r"[^A-Za-z0-9_]+", "_", s).strip("_")
    s = re.sub(r"__+", "_", s)
    if not re.match(r"[A-Za-z]", s) or len(s) < 3 or len(s) > 90 or re.match(r"sub_|DAT_|nullsub", s):
        return None
    if s in CRT or name.lstrip().startswith("_") or name.split("(")[0].strip() in CRT:
        s = "crt_" + s
    return s


def usable(src):
    """a low guess is not good enough for a call"""
    return not re.search(r"confidence: low|GUESS \(low", src)


def defined_in(t):
    """addresses whose sub_<address> has a body in this text; and the text with comments and strings blanked"""
    s = TOK.sub(lambda m: m.group(0) if m.group(1) else re.sub(r"[^\n]", " ", m.group(0)), t)
    out = set()
    for m in re.finditer(r"\bsub_(14[0-9a-f]{7})\s*\(", s):
        d, i = 0, m.end() - 1
        while i < len(s):
            d += s[i] == "("
            d -= s[i] == ")"
            i += 1
            if d == 0:
                break
        r = re.match(r"\s*(?:noexcept|const|throw\s*\([^()]*\)|\s)*(?::[^:{;][^{;]*)?\{", s[i:i + 400])
        ln = s[s.rfind("\n", 0, m.start()) + 1:m.start()]
        if r and not re.search(r"[=(,]\s*$|\b(?:if|while|for|return|else|do)\b", ln):
            out.add(m.group(1))
    return out, s


def members(rel, blank):
    """functions whose METHOD is still called sub_<address>: that is a class member's name, not a symbol"""
    out = set(re.findall(r"(?:[\w>]::|->|\.)\s*(?:~\s*)?sub_(14[0-9a-f]{7})\b", blank))
    if "/types/" in rel:
        for ln in blank.split("\n"):
            if not re.match(r"\s*extern\b", ln):
                out |= set(SUB.findall(ln))
    return out


def note_address(t, inv):
    """`extern ... Name(...);` gets `// <address>` behind it when it has none"""
    out = []
    for ln in t.split("\n"):
        m = re.match(r"\s*extern\b[^/{]*?\b(\w+)\s*\([^{}]*\)\s*(?:noexcept\s*)?;", ln)
        if m and m.group(1) in inv and inv[m.group(1)] not in ln:
            rest = ln[m.end():]
            ln = ln[:m.end()] + "  // " + inv[m.group(1)] + (re.sub(r"^\s*//\s*", ": ", rest) if "//" in rest else rest)
        out.append(ln)
    return "\n".join(out)


NOTED = re.compile(r"(?m)^[ \t]*extern[ \t]+\"C\"[^\n;(){}]*?\b(?!SKD_BY_ADDRESS\b)(\w+)[ \t]*\([^\n;{}]*\)[^\n;{}()]*;[ \t]*//[ \t]*(14[0-9a-f]{7})\b")


def untied(text, known):
    """{name: (address, file)}: functions declared as `extern "C" ... Name(...);  // <address>` whose name nothing ties to
    the address. They compile, but the build can't be linked."""
    out = {}
    for f, t in text.items():
        for m in NOTED.finditer(t):
            if m.group(1) not in known and not SUB.fullmatch(m.group(1)):
                out.setdefault(m.group(1), (m.group(2), f))
    if out:                                                                    # some are defined under their name
        body = re.compile(r"(?m)^(?![ \t]*(?:return|else)\b)[^\n;=(){}]*?\b(%s)[ \t]*\([^;{}]*\)[^;{}()]*\{|/alternatename:(%s)=" % (
            ("|".join(sorted(out, key=len, reverse=True)),) * 2))
        for t in text.values():
            for m in body.finditer(t):
                out.pop(m.group(1) or m.group(2), None)
    return out


def set_global(va, name, src):
    """name (or rename) the global DAT_<va>: the #define in include/global_names.h and all uses"""
    G = "include/global_names.h"
    va = va.lower().replace("0x", "").replace("dat_", "")
    if not re.fullmatch(r"14[0-9a-f]{7}", va):
        sys.exit("names: %s is not an address like 142079eb0" % va)
    if not re.fullmatch(r"[A-Za-z][A-Za-z0-9]*(?:_[A-Za-z0-9]+)*", name):
        sys.exit("names: %r can't be used as a name (letters, digits and single underscores)" % name)
    if not src or not re.match(r"[A-Z0-9_]+ \(.+\)$", src):
        sys.exit('names: say where the name comes from: --src "TAG (evidence)", tags in docs/naming.md')
    head = read(G)
    nl = "\r\n" if "\r\n" in head else "\n"
    old = re.search(r"(?m)^#define (\w+) ((?:%s)_%s)\b[^\r\n]*" % (SYMBOL, va), head)
    files = tree()
    with cf.ThreadPoolExecutor(8) as ex:
        text = dict(zip(files, ex.map(read, files)))
    sym = old.group(2) if old else ""                                          # most are declared as DAT_<va>, some as str_<va>, off_<va> ..
    if not sym:
        seen = collections.Counter(m.group(1) for t in text.values() if va in t for m in re.finditer(r"\b((?:%s)_%s)\b" % (SYMBOL, va), t))
        sym = seen.most_common(1)[0][0] if seen else "DAT_" + va
    was = old.group(1) if old else sym
    if name != was and any(m.group(1) == name for t in text.values() for m in TOK.finditer(t)):
        sys.exit("names: %s is already used in the sources; a #define would change that code, too" % name)
    line = "#define %s %s  // src: %s" % (name, sym, src)
    if old:
        head = head[:old.start()] + line + head[old.end():]
    else:
        rows = [m for m in re.finditer(r"(?m)^#define \w+ (?:%s)_(14[0-9a-f]{7})\b[^\r\n]*" % SYMBOL, head)]
        after = [m for m in rows if m.group(1) < va]
        at = after[-1].end() if after else rows[0].start()
        head = head[:at] + (nl + line if after else line + nl) + head[at:]
    write(G, head)
    n = 0
    left = []
    for f, t in text.items():
        if f == G or was not in t:
            continue
        inc = [m.end() for m in re.finditer(r"(?m)^[ \t]*#[ \t]*include[^\r\n]*", t)]
        start = inc[-1] if inc else 0                                          # the #defines count behind the last #include only

        def put(m):
            if m.group(1) != was or m.start() < start:
                return m.group(0)
            ln = t[t.rfind("\n", 0, m.start()) + 1:m.start()]
            return m.group(0) if was == sym and re.match(r"\s*extern\b", ln) else name
        new = TOK.sub(put, t)
        if new == t:
            continue
        if not f.endswith(".cpp") or any(m.group(1) == was and m.start() < start for m in TOK.finditer(t)):
            left.append(f)                                                     # a header, or a use before an #include
            continue
        if not re.search(r'(?m)^[ \t]*#[ \t]*include[ \t]*"global_names\.h"', new):
            eol = "\r\n" if "\r\n" in new else "\n"
            new = new[:start] + eol + '#include "global_names.h"' + new[start:] if inc else '#include "global_names.h"' + eol + new
        write(f, new)
        n += 1
    print("%s -> %s in %d file(s)%s" % (was, name, n, "; still by address: " + " ".join(left) if left else ""))
    return 0


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--check", action="store_true", help="change nothing; exit 1 when a call or the table is out of step")
    ap.add_argument("--global", dest="glob", nargs=2, metavar=("ADDRESS", "NAME"), help="name or rename a global variable")
    ap.add_argument("--src", help='with --global: where the name comes from, "TAG (evidence)"')
    a = ap.parse_args()
    if a.glob:
        return set_global(a.glob[0], a.glob[1], a.src)

    table = read(ALIAS)
    head = table[:table.index("#pragma")]
    # __vectorcall functions have the size of their arguments behind the linker name (Name@@72): it stays with the address
    size = dict(re.findall(r"=sub_(14[0-9a-f]{7})(@@\d+)\"", table))
    now = {va: (i, n, s) for i, va, n, s in ROW.findall(table)}              # address -> (identifier, name, source)
    if len(now) != table.count("#pragma comment"):
        sys.exit("names: %s has lines this tool does not understand" % ALIAS)
    files = tree()
    with cf.ThreadPoolExecutor(8) as ex:
        text = dict(zip(files, ex.map(read, files)))
    line = {}
    for f, t in text.items():
        for m in LINE.finditer(t):
            va = m.group(1) or (own_va(f) if m.start() < 400 else None)
            if va:
                line.setdefault(va, (m.group(2).strip(), (m.group(3) or "").strip()))

    # what is out of step: a changed name of a function in the table; a name for one that is still called by its address
    renamed = {va: line[va] for va, (i, n, s) in now.items() if va in line and (line[va][0] != n or not usable(line[va][1]))}
    waiting = {va: n for va, n in line.items() if va not in now and usable(n[1]) and ident(n[0])}
    calls, member = collections.defaultdict(set), set()
    for f, t in text.items():
        if not any(v in waiting or v in now for v in SUB.findall(t)):
            continue
        keep, blank = defined_in(t)
        keep |= set(re.findall(r"__declspec\(dllimport\)[^;]*?\bsub_(14[0-9a-f]{7})", blank))
        member |= members(f, blank)
        for va in set(SUB.findall(blank)) - keep - {own_va(f)}:
            if va in waiting or va in now:
                calls[f].add(va)
    called = {va for vs in calls.values() for va in vs if va not in member}
    fresh = {va: waiting[va] for va in called if va in waiting}

    moves, names = {}, dict(now)                                              # old identifier -> new one
    if renamed or fresh:
        taken = {m.group(1) for t in text.values() for m in TOK.finditer(t) if m.group(1)} | {i for i, _, _ in now.values()}
        for va, (n, src) in sorted({**renamed, **fresh}.items()):
            i = ident(n) if usable(src) else None
            if i in taken and i != names.get(va, (None,))[0]:
                i += "_" + va[4:]
            if i in taken and i != names.get(va, (None,))[0]:
                i = None
            old = names.pop(va)[0] if va in names else "sub_" + va
            if i:
                names[va] = (i, n, src)
                taken.add(i)
            new = i or "sub_" + va
            if new != old:
                moves[old] = new
                print("%s: %s -> %s" % (va, old, new))
    for va in sorted(called & set(names)):                                    # new code that still calls a named function by its address
        if "sub_" + va not in moves:
            moves["sub_" + va] = names[va][0]
            print("%s: sub_%s -> %s" % (va, va, names[va][0]))
    for va, (i, n, s) in list(names.items()):                                 # new evidence for the same name
        if va in line and line[va][1][:120].rstrip("\\ ") != s:
            names[va] = (i, n, line[va][1])

    changed = 0
    inv = {i: va for va, (i, _, _) in names.items()}
    for f, t in text.items():
        if not any(o in t for o in moves):
            continue
        keep = {"sub_" + v for v in defined_in(t)[0]} | {"sub_%s" % own_va(f)}
        new = TOK.sub(lambda m: moves[m.group(1)] if m.group(1) in moves and m.group(1) not in keep else m.group(0), t)
        if new != t:
            changed += 1
            if not a.check:
                write(f, note_address(new, inv))
    # no backslash at the end of a line: it would make the next line part of the comment
    rows = [('#pragma comment(linker, "/alternatename:%s%s=sub_%s%s")  // %s  // %s' % (
        names[v][0], size.get(v, ""), v, size.get(v, ""), names[v][1], names[v][2][:120])).rstrip("\\ ") for v in sorted(names)]
    new = head + "\n".join(rows) + "\n"
    stale = new.replace("\r\n", "\n") != table.replace("\r\n", "\n")
    if stale and not a.check:
        write(ALIAS, new)
    loose = untied(text, set(inv) | {i for i, _, _ in now.values()})
    for i, (va, f) in sorted(loose.items()):
        print("%s: %s has no line in the table and no body; declare and call sub_%s, then run this tool" % (f, i, va))
    print("%d name(s) moved, %d file(s) %s; table %s" % (
        len(moves), changed, "to change" if a.check else "changed", ("out of step" if a.check else "rewritten") if stale else "in step"))
    return 1 if loose or a.check and (moves or stale) else 0


if __name__ == "__main__":
    sys.exit(main())
