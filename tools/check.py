#!/usr/bin/env python3
"""check.py -- SkyRE's pull-request check: does a change leave every function's compiled code identical?

  python tools/check.py --base develop                  # your working tree against the git ref `develop`
  python tools/check.py --base-dir ../skyre-main     # against another checkout (no git needed)
  python tools/check.py --base develop --match          # and: which functions are byte-identical to the original?
  python tools/check.py --base develop --match --shard 2/8 --out part2.json.gz     # one of eight parts, for eight machines
  python tools/check.py --base develop --match --combine part*.json.gz             # and the result of all parts together
  options: --jobs N (parallel compiles), --keep (keep the scratch folder), --list (only print the units it would build)

What it does
  1. Finds the units to build: every changed .cpp under src/, plus every .cpp that includes (directly or through
     other headers) a changed header under include/ or src/.
  2. Builds them twice in ONE scratch folder, so file paths (and everything derived from them) are the same both
     times: first with your version of the changed files, then with the base version. Visual C++ 2017, toolset
     14.16, the project's flags (FLAGS below). A source with the line `// compiler: Visual C++ 2015` is compiled with
     that compiler instead, because the original's was (docs/compilers.md). The game itself is built with 2017 only.
  3. Compares function by function. A function is identified by its original address: `sub_<va>`, or the
     `/alternatename:sub_<va>=...` a class-file method's SKD_FN(<va>) emits. For each one it compares the code bytes,
     the relocations (by symbol, with method names mapped back to sub_<va> and anonymous-namespace hashes masked; the names functions are called by, src/names/function_names.cpp, too) and
     the exception-handling / unwind data that belongs to it. Everything else in the objects (data, strings, vtables,
     static constructors) is compared as a whole.
  Moving a function to another file, renaming it, typing it, adding comments: identical. Anything that changes
  what the code does: reported, with the function's address.

--match also compares each function with the original, by the hashes in units/match_hashes.csv (tools/codehash.py says how
they are made). It needs no game files, only capstone, a disassembler: pip install capstone. A function that was identical
to the original and no longer is, is an error; every other change of the compiled code is only listed. For functions with
the original's code it also compares what their calls and data references point to.

Exit code 0 = identical (or nothing to build), 1 = differences or units/units.csv out of step (tools/units.py), 2 = a unit failed to compile, 3 = setup error.
With --match: 0 = no function stopped being like the original, 1 = at least one did, or units/units.csv is out of step.
It also lists variables that are read before they are set (the compiler's warning C4700) where the base has no such warning.
A change only to comments / whitespace still builds (cheap); `--list` shows the scope first.
The toolset: `cl` 19.16 on PATH, or vcvars64.bat found through vswhere (or SKYRE_VCVARS=<path to vcvars64.bat>).
Visual C++ 2015 is the optional component "MSVC v140 - VS 2015 C++ build tools" of the Visual Studio installer (or
SKYRE_VC2015=<its folder VC>). Without it the sources that ask for it are left out here; the check on GitHub has it.
"""
import argparse, collections, concurrent.futures as cf, csv, glob, gzip, hashlib, json, os, re, shutil, struct, subprocess, sys, tempfile

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
FLAGS = ["/c", "/nologo", "/FC", "/O2", "/fp:fast", "/GS-", "/Gy", "/Gw", "/MD", "/EHsc", "/std:c++14", "/bigobj"]
SRC_EXT = (".cpp",)
HDR_EXT = (".h", ".hpp", ".inc")
INCLUDE_RE = re.compile(r'^[ \t]*#[ \t]*include[ \t]*["<]([^">]+)[">]', re.M)
ALT_RE = re.compile(r"/alternatename:(sub_[0-9a-f]+)=(\S+)", re.I)
DATA_RE = re.compile(r"^(?:DAT|str|off|unk|byte|dword|qword|flt|dbl|PTR)_(14[0-9a-f]{7})$", re.I)   # data known by its address: the prefix says nothing
CALL_RE = re.compile(rb'"/alternatename:(\w+(?:@@\d+)?)=(sub_14[0-9a-f]{7}(?:@@\d+)?)"')      # src/names/function_names.cpp
FLAGS_RE = re.compile(r"^FLAGS = \[(.*?)\]", re.M | re.S)
VC2015_RE = re.compile(rb"^// compiler: Visual C\+\+ 2015\b", re.M)         # a source that the original compiled with it
UNSET_RE = re.compile(r"\((\d+)\)\s*: warning C4700:[^'\n]*'([^'\n]+)'")
ANON_RE = re.compile(r"(?<=\?A0x)[0-9a-f]{8}|(?<=<lambda_)[0-9a-f]{32}")   # the compiler makes these from the path or the text of the source


# ------------------------------------------------------------------------------------------------ the toolset

def msvc_env():
    out = subprocess.run(["cl"], capture_output=True, text=True, shell=False) if shutil.which("cl") else None
    if out is not None and "19.16." in (out.stderr + out.stdout):
        return dict(os.environ)
    vcvars = os.environ.get("SKYRE_VCVARS")
    if not vcvars:
        vswhere = os.path.join(os.environ.get("ProgramFiles(x86)", r"C:\Program Files (x86)"),
                               "Microsoft Visual Studio", "Installer", "vswhere.exe")
        if os.path.exists(vswhere):
            for inst in subprocess.run([vswhere, "-all", "-products", "*", "-property", "installationPath"],
                                       capture_output=True, text=True, timeout=60).stdout.split("\n"):
                cand = os.path.join(inst.strip(), "VC", "Auxiliary", "Build", "vcvars64.bat")
                if inst.strip() and os.path.exists(cand) and glob_1416(inst.strip()):
                    vcvars = cand
                    break
    if not vcvars or not os.path.exists(vcvars):
        sys.exit("check: no Visual C++ toolset 14.16 found (install the VS 2017 v141 tools, or set SKYRE_VCVARS)")
    cache = os.path.join(tempfile.gettempdir(), "skyre_vcvars1416.json")
    key = "%s|%d" % (vcvars, os.stat(vcvars).st_mtime_ns)
    try:
        c = json.load(open(cache))
        if c.get("key") == key:
            return c["env"]
    except (OSError, ValueError):
        pass
    out = subprocess.run('cmd /c ""%s" -vcvars_ver=14.16 >nul && set"' % vcvars, shell=True, capture_output=True,
                         text=True, timeout=300).stdout
    env = dict(l.split("=", 1) for l in out.splitlines() if "=" in l and not l.startswith("="))
    if not any(k.upper() == "INCLUDE" for k in env):
        sys.exit("check: vcvars64 -vcvars_ver=14.16 did not set up the toolset")
    json.dump({"key": key, "env": env}, open(cache, "w"))
    return env


def vc2015(env):
    """(cl, environment) of Visual C++ 2015: the environment of 2017 with the other compiler and its own headers, so that
    both use the same Windows SDK. None if it is not installed"""
    vc = os.environ.get("SKYRE_VC2015") or os.path.join(os.environ.get("ProgramFiles(x86)", r"C:\Program Files (x86)"),
                                                        "Microsoft Visual Studio 14.0", "VC")
    cl = os.path.join(vc, "bin", "amd64", "cl.exe")
    if not os.path.exists(cl) or not os.path.exists(os.path.join(vc, "include", "vcruntime.h")):
        return None
    new = dict(env)
    for k in env:
        if k.upper() == "INCLUDE":
            new[k] = ";".join([os.path.join(vc, "include")] + [p for p in env[k].split(";") if p and "\\msvc\\14." not in p.lower()])
        elif k.upper() == "PATH":
            new[k] = os.path.dirname(cl) + ";" + env[k]
    return cl, new


def glob_1416(inst):
    d = os.path.join(inst, "VC", "Tools", "MSVC")
    return os.path.isdir(d) and any(v.startswith("14.16.") for v in os.listdir(d))


# ------------------------------------------------------------------------------------------------ the two trees

class GitTree:
    """the base side read from a git ref of the repository at ROOT"""
    def __init__(self, ref):
        self.ref = ref
        r = subprocess.run(["git", "-C", ROOT, "rev-parse", "--verify", ref + "^{commit}"], capture_output=True, text=True)
        if r.returncode:
            sys.exit("check: unknown git ref %r" % ref)

    def changed(self):
        out = subprocess.run(["git", "-C", ROOT, "diff", "--name-only", "--no-renames", "-z", self.ref, "--", "src", "include"],
                             capture_output=True, timeout=300).stdout.decode("utf-8")
        new = subprocess.run(["git", "-C", ROOT, "ls-files", "-z", "--others", "--exclude-standard", "--", "src", "include"],
                             capture_output=True, timeout=300).stdout.decode("utf-8")
        return sorted({p for p in (out + "\0" + new).split("\0") if p})

    def read(self, rel):
        r = subprocess.run(["git", "-C", ROOT, "show", "%s:%s" % (self.ref, rel)], capture_output=True)
        return r.stdout if r.returncode == 0 else None


class DirTree:
    """the base side read from another checkout"""
    def __init__(self, path):
        self.root = os.path.abspath(path)
        if not os.path.isdir(os.path.join(self.root, "src")):
            sys.exit("check: %s has no src/" % self.root)

    def changed(self):
        out = []
        for top in ("src", "include"):
            seen = set()
            for base in (ROOT, self.root):
                for dp, dns, fns in os.walk(os.path.join(base, top)):
                    for f in fns:
                        if f.endswith(SRC_EXT + HDR_EXT):
                            seen.add(os.path.relpath(os.path.join(dp, f), base).replace("\\", "/"))
            for rel in seen:
                a, b = os.path.join(ROOT, rel), os.path.join(self.root, rel)
                if not (os.path.exists(a) and os.path.exists(b)) or os.path.getsize(a) != os.path.getsize(b) \
                        or open(a, "rb").read() != open(b, "rb").read():
                    out.append(rel)
        return sorted(out)

    def read(self, rel):
        p = os.path.join(self.root, rel)
        return open(p, "rb").read() if os.path.exists(p) else None


def head_read(rel):
    p = os.path.join(ROOT, rel)
    return open(p, "rb").read() if os.path.exists(p) else None


# ------------------------------------------------------------------------------------------------ scope

def flags_of(text):
    """the compiler settings in a version of this file; the current ones if it has none"""
    m = FLAGS_RE.search((text or b"").decode("utf-8", "replace"))
    return re.findall(r'"([^"]+)"', m[1]) if m else FLAGS


def units_to_build(changed):
    """changed .cpp files + every .cpp that reaches a changed header through #include (both trees' include graph
    is approximated by the head tree's, plus the changed files' base texts handled by the caller)"""
    hdrs = {p for p in changed if p.endswith(HDR_EXT)}
    units = {p for p in changed if p.endswith(SRC_EXT) and p.startswith("src/")}
    if not hdrs:
        return sorted(units)
    names = {os.path.basename(h).lower() for h in hdrs} | {h.split("/", 1)[1].lower() for h in hdrs if h.startswith("include/")}
    # header -> headers that include it (by basename / include-relative path), then walk upwards
    rev = collections.defaultdict(set)
    files = []
    for top in ("include", "src"):
        for dp, dns, fns in os.walk(os.path.join(ROOT, top)):
            for f in fns:
                if f.endswith(SRC_EXT + HDR_EXT):
                    files.append(os.path.relpath(os.path.join(dp, f), ROOT).replace("\\", "/"))
    incs = {}
    for rel in files:
        try:
            t = open(os.path.join(ROOT, rel), encoding="utf-8", errors="replace").read()
        except OSError:
            continue
        incs[rel] = [i.replace("\\", "/").lower() for i in INCLUDE_RE.findall(t)]
    key = lambda rel: {os.path.basename(rel).lower(), rel.split("/", 1)[1].lower() if rel.startswith("include/") else ""}
    hit = set(names)
    frontier = set(hdrs)
    while frontier:
        nxt = set()
        for rel, il in incs.items():
            if rel in frontier or rel in units:
                continue
            if any(i in hit or os.path.basename(i) in hit for i in il):
                if rel.endswith(SRC_EXT):
                    units.add(rel)
                elif rel not in hdrs:
                    nxt.add(rel)
        hdrs |= nxt
        for h in nxt:
            hit |= {k for k in key(h) if k}
        frontier = nxt
    return sorted(u for u in units if u.startswith("src/"))


# ------------------------------------------------------------------------------------------------ objects

def obj_aliases(path):
    """{decorated method name: sub_<va>} from an object's /alternatename directives (SKD_FN)"""
    b = open(path, "rb").read()
    big = b[:4] == b"\0\0\xff\xff"
    nsec = struct.unpack_from("<I", b, 44)[0] if big else struct.unpack_from("<H", b, 2)[0]
    shdr = 56 if big else 20
    text = []
    for k in range(nsec):
        o = shdr + 40 * k
        if b[o:o + 8].rstrip(b"\0") == b".drectve":
            size, raw = struct.unpack_from("<II", b, o + 16)
            text.append(b[raw:raw + size].decode("latin1"))
    return {dec: sub for sub, dec in ALT_RE.findall(" ".join(text))}


def normalizer(alias):
    """-> a function that writes a symbol's name with sub_<va> in place of every method name in `alias`"""
    byhead = collections.defaultdict(list)          # "?Name@Class" -> decorated names starting with it
    for dec in alias:
        byhead[dec.split("@@", 1)[0]].append(dec)

    def norm(n):
        if n in alias:
            return ANON_RE.sub("*", alias[n])
        if "?" in n and byhead:
            # a method's decorated name embedded in another symbol: $unwind$<dec>, $pdata$<dec>, $ip2state$<dec>,
            # EH funclets ?dtor$0@?0?<dec>@4HA, static locals ... -> the same symbol with sub_<va> in its place
            p = n.find("?")
            while p >= 0:
                q = n.find("@@", p)
                if q < 0:
                    break
                for dec in byhead.get(n[p:q], ()):
                    if n.startswith(dec, p):
                        n = n[:p] + alias[dec] + n[p + len(dec):]
                        break
                p = n.find("?", p + 1)
        return ANON_RE.sub("*", n)
    return norm


def parse_obj(path, galias=None, part=None):
    """-> {key: digest} for one object. Keys: function sub_<va> (or other COMDAT symbol) -> its section + the
    sections associated with it (unwind, EH); ('other', section name, n) for everything else. galias: the
    aliases of every object built on this side, so a CALL to a renamed method also reads sub_<va>.
    part: a Part collects the object for a split run instead (nothing is returned)."""
    b = open(path, "rb").read()
    if b[:4] == b"\0\0\xff\xff":
        nsec, symptr, nsym = struct.unpack_from("<III", b, 44)
        shdr, symsz, secfmt = 56, 20, "<i"
    else:
        nsec, symptr, nsym = struct.unpack_from("<H", b, 2)[0], struct.unpack_from("<I", b, 8)[0], struct.unpack_from("<I", b, 12)[0]
        shdr, symsz, secfmt = 20, 18, "<h"
    strtab = symptr + symsz * nsym

    def cstr(o):
        return b[o:b.index(b"\0", o)].decode("latin1")

    syms = []                       # index -> (name, value, section, class)
    i = 0
    while i < nsym:
        o = symptr + symsz * i
        raw = b[o:o + 8]
        name = cstr(strtab + struct.unpack_from("<I", raw, 4)[0]) if raw[:4] == b"\0\0\0\0" else raw.rstrip(b"\0").decode("latin1")
        value = struct.unpack_from("<I", b, o + 8)[0]
        sec = struct.unpack_from(secfmt, b, o + 12)[0]
        so = o + 12 + (4 if symsz == 20 else 2)
        typ, cls, naux = struct.unpack_from("<HBB", b, so)
        syms.append((name, value, sec, cls, o))
        for _ in range(naux):
            syms.append(None)
        i += 1 + naux
    secs = []
    for k in range(nsec):
        o = shdr + 40 * k
        name = b[o:o + 8].rstrip(b"\0").decode("latin1")
        if name.startswith("/"):
            name = cstr(strtab + int(name[1:]))
        size, raw, rel, nrel, ch = (struct.unpack_from("<I", b, o + 16)[0], struct.unpack_from("<I", b, o + 20)[0],
                                    struct.unpack_from("<I", b, o + 24)[0], struct.unpack_from("<H", b, o + 32)[0],
                                    struct.unpack_from("<I", b, o + 36)[0])
        secs.append((name, size, raw, rel, nrel, ch))
    drectve = " ".join(b[s[2]:s[2] + s[1]].decode("latin1") for s in secs if s[0] == ".drectve")
    alias = dict(galias or {})
    alias.update({dec: sub for sub, dec in ALT_RE.findall(drectve)})
    norm = normalizer(alias)

    # COMDAT owner of each section: the first external/static non-section symbol defined in it; associative
    # sections (selection 5) belong to the section named in their aux record
    owner, assoc = {}, {}
    for idx, s in enumerate(syms):
        if s is None:
            continue
        name, value, sec, cls, o = s
        if sec <= 0 or sec > nsec:
            continue
        if name == secs[sec - 1][0] and cls == 3 and idx + 1 < len(syms) and syms[idx + 1] is None:
            ao = o + symsz                                       # section-definition aux record
            sel = b[ao + 14]
            num = struct.unpack_from("<H", b, ao + 12)[0]
            if symsz == 20:
                num |= struct.unpack_from("<H", b, ao + 16)[0] << 16
            if sel == 5:
                assoc[sec] = num
            continue
        if cls in (2, 3) and sec not in owner and not name.startswith("$"):
            owner[sec] = norm(name)

    def sec_digest(k):
        if EXPLAIN:
            return sec_text(k)
        name, size, raw, rel, nrel, ch = secs[k]
        h = hashlib.sha256()
        h.update(name.split("$")[0].encode())
        h.update(struct.pack("<I", ch))                         # characteristics, alignment included
        h.update(b[raw:raw + size] if raw else struct.pack("<I", size))
        for r in range(nrel):
            ro = rel + 10 * r
            va, si, rt = struct.unpack_from("<IIH", b, ro)
            t = syms[si]
            tn = DATA_RE.sub(lambda m: "DAT_" + m[1].lower(), norm(t[0])) if t else "?"
            if t and t[2] > 0 and tn == secs[t[2] - 1][0]:      # relocation against a section symbol -> its owner
                tn = "sec:" + owner.get(t[2], tn)
            h.update(("%x %s %d;" % (va, tn, rt)).encode())
        return h.hexdigest()

    def sec_text(k):
        """the readable form of what sec_digest hashes (--explain)"""
        name, size, raw, rel, nrel, ch = secs[k]
        rl = []
        for r in range(nrel):
            va, si, rt = struct.unpack_from("<IIH", b, rel + 10 * r)
            t = syms[si]
            tn = DATA_RE.sub(lambda m: "DAT_" + m[1].lower(), norm(t[0])) if t else "?"
            if t and t[2] > 0 and tn == secs[t[2] - 1][0]:
                tn = "sec:" + owner.get(t[2], tn)
            rl.append("%x %s %d" % (va, tn, rt))
        data = b[raw:raw + size].hex() if raw else "bss %d" % size
        return "%s ch=%08x size=%d data=%s relocs=[%s]" % (name.split("$")[0], ch, size, data, "; ".join(rl))

    def sec_raw(k):
        """what sec_digest hashes, with the names as they are: another machine may know that a method is sub_<va>"""
        name, size, raw, rel, nrel, ch = secs[k]
        rl = []
        for r in range(nrel):
            va, si, rt = struct.unpack_from("<IIH", b, rel + 10 * r)
            t = syms[si]
            tn, own = (t[0] if t else "?"), 0
            if t and t[2] > 0 and tn == secs[t[2] - 1][0]:
                tn, own = owner.get(t[2], tn), 1
            rl.append([va, own, tn, rt])
        return [name.split("$")[0], ch, hashlib.sha256(b[raw:raw + size] if raw else struct.pack("<I", size)).hexdigest(), rl]

    out = {}
    groups = collections.defaultdict(list)
    for k in range(nsec):
        name = secs[k][0]
        if name.startswith(".debug") or name in (".chks64", ".drectve") or secs[k][5] & 0x800:   # LNK_REMOVE
            continue
        top = k + 1
        seen = set()
        while top in assoc and top not in seen:
            seen.add(top)
            top = assoc[top]
        groups[owner.get(top, None) or ("other", secs[top - 1][0].split("$")[0])].append(k if part else sec_digest(k))
    if part:
        for key, ks in groups.items():
            for g in ([k] for k in ks) if isinstance(key, tuple) else (ks,):
                part.add(key if isinstance(key, str) else "other " + key[1], path, "|".join(sorted(map(sec_digest, g))), lambda: [sec_raw(k) for k in g],
                         lambda: {syms[si][0] for k in g for _, si, _ in (struct.unpack_from("<IIH", b, secs[k][3] + 10 * r) for r in range(secs[k][4]))
                                  if syms[si] and syms[si][0].startswith("?") and not syms[si][0].startswith("??_C@") and syms[si][0] not in alias})
        return None
    for key, digs in groups.items():
        if isinstance(key, tuple):
            for n, d in enumerate(sorted(digs)):
                out[key + (n,)] = d
        else:
            out[key] = "\n".join(sorted(digs)) if EXPLAIN else hashlib.sha256("|".join(sorted(digs)).encode()).hexdigest()
    return out


EXPLAIN = []


# ------------------------------------------------------------------------------------------------ split over several machines

class Part:
    """One side (head or base) of one part. Two parts can hold a method and its callers, or a function's old and new file, so a
    part cannot decide alone what differs: it writes what differs *here*, with the names as they are, and combine() decides."""
    def __init__(self):
        self.items, self.where, self.want, self.raw, self.refs = collections.Counter(), {}, None, [], collections.defaultdict(set)

    def add(self, key, path, digest, raw, refs):
        d = (key, hashlib.sha256(digest.encode()).hexdigest())
        if self.want is None:                       # first pass: count
            self.items[d] += 1
            self.where.setdefault(d, path)
            for n in refs():
                self.refs[n].add(d)
        elif d in self.want:                        # second pass: the ones that differ
            self.raw.append([key, self.want.pop(d), raw()])


def write_part(out, shard, units, objs, aliases, code):
    sides = {}
    for side in objs:
        sides[side] = Part()
        for obj in objs[side]:
            parse_obj(obj, aliases[side], sides[side])
    res = {"shard": shard, "units": len(units), "functions": sorted({k for k, _ in sides["head"].items if not k.startswith("other ")}),
           "alias": aliases, "code": code, "diff": {}}
    same = sides["head"].items & sides["base"].items
    for side, against in (("head", "base"), ("base", "head")):
        p = sides[side]
        p.want = dict(p.items - sides[against].items)
        for obj in sorted({p.where[d] for d in p.want}):
            parse_obj(obj, aliases[side], p)
        res["diff"][side] = p.raw
    # methods defined in none of this part's units, called by functions that look the same on both sides
    res["refs"] = {n: sorted({k for k, _ in ds if (k, _) in same}) for n, ds in sides["head"].refs.items()}
    with gzip.open(out, "wt", encoding="utf-8", compresslevel=3) as fh:
        json.dump(res, fh)
    print("part %d of %d: %d units, %d functions, %d to decide together" % (*shard, len(units), len(res["functions"]), len(res["diff"]["head"])))


def combine(files):
    """-> (functions, units, what differs, {side: {address: hash}}) of all parts"""
    parts = []
    for f in files:
        with gzip.open(f, "rt", encoding="utf-8") as fh:
            parts.append(json.load(fh))
    n = parts[0]["shard"][1] if parts else 0
    if not parts or sorted(p["shard"][0] for p in parts) != list(range(1, n + 1)) or any(p["shard"][1] != n for p in parts):
        print("check: these are not all parts of one run: %s" % ", ".join("%d/%d" % tuple(p["shard"]) for p in parts))
        sys.exit(3)
    alias, count, code = {}, {}, {}
    for side in ("head", "base"):
        alias[side], code[side], count[side] = {}, {}, collections.Counter()
        for p in parts:
            alias[side].update(p["alias"][side])
            for va, h in p["code"].get(side, {}).items():
                code[side].setdefault(int(va), h)
        norm = normalizer(alias[side])
        for p in parts:
            for key, times, secs in p["diff"][side]:
                text = sorted(json.dumps([s[0], s[1], s[2], [[va, own, norm(tn), rt] for va, own, tn, rt in s[3]]]) for s in secs)
                count[side][norm(key), "|".join(text)] += times
    diff = {k for k, _ in (count["head"] - count["base"]) + (count["base"] - count["head"])}
    # a method name that stands for another address than before: functions that call it are different, though they look the same
    moved = {n for n in set(alias["head"]) | set(alias["base"]) if alias["head"].get(n) != alias["base"].get(n)}
    for p in parts:
        for n in moved & set(p["refs"]):
            diff.update(p["refs"][n])
    return len({f for p in parts for f in p["functions"]}), sum(p["units"] for p in parts), diff, code


# ------------------------------------------------------------------------------------------------ against the original

class Original:
    """what the repository knows about the original's code: a hash per function"""
    def __init__(self, base):
        sys.path.insert(0, os.path.join(ROOT, "tools"))
        import codehash
        try:
            import capstone  # noqa: F401
        except ImportError:
            print("check: --match needs the disassembler capstone: pip install capstone")
            sys.exit(3)
        self.lib = codehash

        def rows(name):
            """the base's version: a change does not get to say what the original looks like"""
            data = base.read("units/" + name) or head_read("units/" + name)
            if data is None:
                print("check: units/%s is missing (skyre-exe's tools/match_hashes.py makes it)" % name)
                sys.exit(3)
            return csv.DictReader(data.decode("utf-8").splitlines())
        self.hash = {int(r["va"], 16): r["hash"] for r in rows("match_hashes.csv")}
        self.tls = {r["variable"]: int(r["offset"], 16) for r in rows("tls_offsets.csv")}
        self.state = {int(r["va"], 16): r.get("match") for r in rows("units.csv")}
        self.targets, self.names = {int(r["va"], 16): r["targets"] for r in rows("match_hashes.csv") if r.get("targets")}, None

    def functions(self, objs):
        """{address: hash of our code} of all functions in these objects. After the hash of a function with the original's
        code follow its references to something else than in the original: "hash|+2b name;+40 name". "|hidden": no other file
        can call it"""
        out = {}
        if self.targets and not self.names:
            self.names = self.lib.Names(ROOT)
        for obj in objs if self.targets else ():
            self.names.add_object(obj)
        for obj in objs:
            hidden = set()
            for va, (code, known) in self.lib.functions(obj, self.tls, hidden=hidden).items():
                if va in out:
                    continue
                out[va] = self.lib.ours(va, code, known)
                if out[va] == self.hash.get(va) and va in self.targets:
                    wrong = self.lib.refs_ours(va, code, known, self.names, self.targets[va])
                    if wrong:
                        out[va] += "|" + ";".join("+%x %s" % w for w in wrong)
                if va in hidden:
                    out[va] += "|hidden"
        return out

    def report(self, head, base):
        """prints what changed; -> how many functions stopped being identical to the original"""
        gained, lost, other, small, same = [], [], [], [], 0
        wrong, worse, hidden = [], [], []
        for va in sorted(set(head) | set(base)):
            want, (h, *hx), (b, *bx) = self.hash.get(va), (head.get(va) or "").split("|"), (base.get(va) or "").split("|")
            h, b = h or None, b or None
            if "hidden" in hx and "hidden" not in bx:
                hidden.append(va)
            refs = [x for x in hx if x != "hidden"]
            if refs and refs != [x for x in bx if x != "hidden"]:
                # the number of wrong references decides: a rename must not look like a new mistake
                before = len(bx[0].split(";")) if bx and bx[0] != "hidden" else 0
                if b != want:
                    wrong.append((va, refs[0]))
                elif len(refs[0].split(";")) > before:
                    worse.append((va, refs[0]))
            if want == "small" or want is None:
                # no hash to compare with. Ours of `main` was identical if the scorer said so, and then a change loses that
                if h != b:
                    (lost if self.state.get(va) == "byte" and b else small).append(va)
            elif b == want != h:
                lost.append(va)
            elif h == want:
                gained.append(va) if b != want else None
                same += b == want
            elif h != b:
                other.append(va)
        print("against the original: %d function(s) byte-identical before and after, %d newly identical, %d no longer identical" % (same, len(gained), len(lost)))
        for L, text in ((lost, "NO LONGER byte-identical"), (gained, "now byte-identical"), (other, "changed; was not byte-identical, is not now"),
                        (small, "changed; too small for a published hash, compare it with skyre-exe's tools/score.py --fn")):
            for va in L[:200]:
                print("  sub_%x  %s%s" % (va, text, "" if va in head else " (no source in your change)"))
            if len(L) > 200:
                print("  ... and %d more" % (len(L) - 200))
        for L, text in ((worse, "NO LONGER refers to what the original does"), (wrong, "has the original's code now, but refers to something else")):
            for va, refs in L[:200]:
                print("  sub_%x  %s: %s" % (va, text, refs.replace(";", ", ")))
        for va in hidden:
            print("  sub_%x  CANNOT BE REACHED from other files: it is static or in an unnamed namespace" % va)
        return len(lost) + len(worse) + len(hidden)


# ------------------------------------------------------------------------------------------------ main

def verdict(fn_diff, other, nfn, nunits, original, code):
    """prints the result of --combine; -> exit code"""
    lost = original.report(code["head"], code["base"]) if original else 0
    if not fn_diff and not other:
        print("OK: %d functions identical in %d units" % (nfn, nunits))
        return 0
    print("%s: %d function(s), %d other section(s)" % ("compiled code that differs from the base" if original else "DIFFERENT", len(fn_diff), len(other)))
    for k in ([] if original else fn_diff[:200]) + other[:50]:
        print("  " + k + (" data/section differs" if k in other else ""))
    if original:
        print("NOT OK: %d function(s) stopped being like the original, see above" % lost if lost else "OK: no function stopped being byte-identical to the original")
        return 1 if lost else 0
    return 1


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    g = ap.add_mutually_exclusive_group(required=True)
    g.add_argument("--base", help="git ref to compare against (e.g. develop)")
    g.add_argument("--base-dir", help="another checkout to compare against")
    ap.add_argument("--jobs", type=int, default=max(1, (os.cpu_count() or 4) // 2))
    ap.add_argument("--keep", action="store_true")
    ap.add_argument("--list", action="store_true")
    ap.add_argument("--explain", action="store_true", help="print what differs in each changed function (bytes, relocations)")
    ap.add_argument("--match", action="store_true", help="compare the functions with the original too, by their hashes")
    ap.add_argument("--shard", metavar="I/N", help="build only part I of N and write the result to --out")
    ap.add_argument("--out", help="with --shard: the file for this part's result")
    ap.add_argument("--combine", nargs="+", metavar="FILE", help="build nothing; the result of all parts together")
    a = ap.parse_args()
    shard = [int(x) for x in a.shard.split("/")] if a.shard else None
    if shard and not (1 <= shard[0] <= shard[1] and a.out and not a.explain and not a.combine):
        ap.error("--shard I/N needs --out FILE, and goes neither with --explain nor with --combine")
    if a.explain:
        EXPLAIN.append(True)
    base = GitTree(a.base) if a.base else DirTree(a.base_dir)
    original = Original(base) if a.match else None
    if a.combine:
        nfn, nunits, diff, code = combine([f for p in a.combine for f in (glob.glob(p) or [p])])
        return verdict(sorted(k for k in diff if not k.startswith("other ")), sorted(k for k in diff if k.startswith("other ")), nfn, nunits, original, code)
    changed = base.changed()
    base_flags = flags_of(base.read("tools/check.py"))
    if base_flags != FLAGS:                      # other compiler settings: every unit can change
        print("compiler settings differ from the base: every unit is built")
        units = sorted(os.path.relpath(os.path.join(dp, f), ROOT).replace("\\", "/")
                       for dp, _, fns in os.walk(os.path.join(ROOT, "src")) for f in fns if f.endswith(SRC_EXT))
    else:
        units = units_to_build(changed)
    # units that exist only on the base side (deleted / moved away) are built too
    units = sorted(set(units) | {p for p in changed if p.endswith(SRC_EXT) and p.startswith("src/")})
    print("changed files: %d; units to build: %d" % (len(changed), len(units)))
    if a.list:
        for u in units:
            print("  " + u)
        return 0
    if not units:
        print("OK: nothing to build")
        return 0
    if shard:
        units = units[shard[0] - 1::shard[1]]
        print("part %d of %d: %d units" % (*shard, len(units)), flush=True)
    step = None if shard else subprocess.run([sys.executable, "-I", os.path.join(ROOT, "tools", "units.py"), "--check"], capture_output=True, text=True)
    if step and step.returncode:
        print("units/units.csv does not match the sources; run `python tools/units.py`:\n  " + "\n  ".join(step.stdout.strip().split("\n")[-6:]))
    env = msvc_env()
    cl = shutil.which("cl", path=next((v for k, v in env.items() if k.upper() == "PATH"), None)) or "cl"
    old = {rel for rel in units if any(VC2015_RE.search(read(rel) or b"") for read in (head_read, base.read))} if changed else set()
    cl15 = vc2015(env) if old else None
    if old and not cl15:
        if shard:
            sys.exit("check: Visual C++ 2015 is not installed, and %d units need it" % len(old))
        print("NOT CHECKED: %d unit(s) that need Visual C++ 2015, which is not installed (see --help)" % len(old))
        units = [u for u in units if u not in old]
    if shard:                                   # the same path on every machine: it ends up in the objects (__FILE__)
        scratch = os.path.join(os.path.splitdrive(tempfile.gettempdir())[0] + os.sep, "skyre_part")
        os.mkdir(scratch)
    else:
        scratch = tempfile.mkdtemp(prefix="skyre_check_")
    try:
        # one tree at one path: include/ + the units, head versions first, then base versions
        shutil.copytree(os.path.join(ROOT, "include"), os.path.join(scratch, "include"))
        for dp, _, fns in os.walk(os.path.join(ROOT, "src")):           # the few headers that lie beside their unit
            for f in fns:
                if f.endswith(HDR_EXT):
                    dst = os.path.join(scratch, os.path.relpath(os.path.join(dp, f), ROOT))
                    os.makedirs(os.path.dirname(dst), exist_ok=True)
                    shutil.copyfile(os.path.join(dp, f), dst)
        results, code, built, aliases, unset = {}, {}, {}, {}, {"head": {}, "base": {}}
        for side, read in (("head", head_read), ("base", base.read)):
            for rel in changed:
                dst = os.path.join(scratch, rel)
                data = read(rel)
                if data is None:
                    if os.path.exists(dst):
                        os.remove(dst)
                    continue
                os.makedirs(os.path.dirname(dst), exist_ok=True)
                open(dst, "wb").write(data)
            for rel in units:
                if rel in changed:
                    continue
                dst = os.path.join(scratch, rel)
                if not os.path.exists(dst):
                    os.makedirs(os.path.dirname(dst), exist_ok=True)
                    shutil.copyfile(os.path.join(ROOT, rel), dst)
            objdir = os.path.join(scratch, "_obj_" + side)
            os.makedirs(objdir, exist_ok=True)

            def build(rel):
                src = os.path.join(scratch, rel)
                if not os.path.exists(src):
                    return rel, None, ""
                obj = os.path.join(objdir, rel.replace("/", "__") + ".obj")
                exe, e = cl15 if rel in old and VC2015_RE.search(open(src, "rb").read()) else (cl, env)
                r = subprocess.run([exe] + (FLAGS if side == "head" else base_flags) + ["/I" + os.path.join(scratch, "include"), "/Fo" + obj, src],
                                   env=e, capture_output=True, text=True, cwd=scratch)
                return rel, (obj if r.returncode == 0 and os.path.exists(obj) else False), r.stdout + r.stderr

            fns, failed, objs = {}, [], []
            with cf.ThreadPoolExecutor(a.jobs) as ex:
                for rel, obj, log in ex.map(build, units):
                    for line, name in UNSET_RE.findall(log):
                        unset[side].setdefault(rel, {})[name] = line
                    if obj is False:
                        failed.append((rel, log))
                    elif obj:
                        objs.append(obj)
            # a call by name reads as a call of its address, by this side's own table
            galias = {n.decode(): sub.decode() for n, sub in CALL_RE.findall(read("src/names/function_names.cpp") or b"")}
            for obj in objs:
                galias.update(obj_aliases(obj))
            built[side], aliases[side] = objs, galias
            for obj in objs if not shard else ():
                for k, d in parse_obj(obj, galias).items():
                    fns.setdefault(k, []).append(d)
            if failed:
                print("%s side: %d unit(s) failed to compile" % (side, len(failed)))
                for rel, log in failed[:10]:
                    print("  " + rel)
                    print("    " + "\n    ".join(l for l in log.splitlines() if "error" in l.lower())[:2000])
                if side == "head":
                    return 2
            results[side] = {k: sorted(v) for k, v in fns.items()}
            if original:
                code[side] = original.functions(objs)
        for rel in sorted(unset["head"]):
            for name, line in sorted(unset["head"][rel].items()):
                if name not in unset["base"].get(rel, {}):
                    text = "`%s` is read before it is set" % name
                    if os.environ.get("GITHUB_ACTIONS"):
                        print("::warning file=%s,line=%s::%s" % (rel, line, text))
                    print("TO LOOK AT: %s:%s: %s" % (rel, line, text))
        if shard:
            write_part(a.out, shard, units, built, aliases, code)
            return 0
        h, bse = results["head"], results["base"]
        diff = sorted(k for k in set(h) | set(bse) if h.get(k) != bse.get(k))
        fn_diff = [k for k in diff if isinstance(k, str)]
        other = [k for k in diff if not isinstance(k, str)]
        nfn = sum(1 for k in h if isinstance(k, str))
        lost = original.report(code["head"], code["base"]) if original else 0
        if not diff:
            print("OK: %d functions identical in %d units" % (nfn, len(units)))
            return 1 if step.returncode else 0
        print("%s: %d function(s), %d other section(s)" % ("compiled code that differs from the base" if original else "DIFFERENT", len(fn_diff), len(other)))
        for k in fn_diff[:200] if EXPLAIN or not original else ():     # --match has listed them already
            state = "only in your change" if k not in bse else "only in base" if k not in h else "changed"
            print("  %-40s %s" % (k, state))
            if EXPLAIN and k in h and k in bse:
                import difflib
                for line in difflib.unified_diff("\n".join(bse[k]).split("\n"), "\n".join(h[k]).split("\n"),
                                                 "base", "yours", n=0, lineterm=""):
                    print("      " + line[:400])
        for k in other[:50]:
            print("  %-40s %s" % ("%s #%d" % (k[1], k[2]), "data/other section differs"))
        if original:
            print("NOT OK: %d function(s) stopped being like the original, see above" % lost if lost else "OK: no function stopped being byte-identical to the original")
            return 1 if lost or step.returncode else 0
        return 1
    finally:
        if a.keep:
            print("scratch kept: " + scratch)
        else:
            shutil.rmtree(scratch, ignore_errors=True)


if __name__ == "__main__":
    sys.exit(main())
