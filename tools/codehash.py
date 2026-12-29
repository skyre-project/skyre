#!/usr/bin/env python3
"""codehash.py -- one hash for the code of a function, the same for the original and for our compiled object when they match.

Used by `check.py --match` (our side, from an object file) and by skyre-exe's tools/match_hashes.py, which makes
units/match_hashes.csv from your own copy of the game (the original's side). Not a tool to run by itself.

What is hashed: the function's machine code with every field removed that the linker decides:
  * calls and jumps to other functions, and addresses of data relative to the instruction
  * whole addresses, and addresses relative to the start of the executable (in code and in jump tables)
Jumps inside the function, constants, offsets into structures, offsets of thread-local variables and the jump tables
themselves (as offsets into the function) stay, so all of those must be the same.

A hash of a very short function could be turned back into its code by trying every likely instruction. A function with
fewer than MIN_BYTES bytes left after the removal therefore has no hash, only the word "small".

The removed fields say WHICH function is called and WHICH data is used, so two functions with the same hash can still do
different things. The column `targets` of the same table therefore has a few hash characters for each of those fields, in their order
(refs_original, refs_ours). Our side knows the address behind a name from the names and comments of the source (Names);
a field whose name it cannot place is left open and is not compared.

Needs capstone, a disassembler: pip install capstone
"""
import base64, hashlib, re, struct, subprocess

MIN_BYTES = 24
REF_CHARS = 2                                      # per field; one wrong target in 4,096 stays unseen
OPEN = "." * REF_CHARS                             # a field that is not compared
HASH_CHARS = 12                                    # 48 bits: enough to tell functions apart, and no more
IMAGE = 0x140000000
IMAGE_END = IMAGE + 0x3A00000
DATA = IMAGE + 0x17C8000                           # code ends before this address
IMPORTS_END = IMAGE + 0x17C93E0                    # the data begins with the table of functions that Windows fills in
ALT_RE = re.compile(r"/alternatename:sub_(14[0-9a-f]{7})=(\S+)", re.I)
_md = None


def _decode(code, va):
    global _md
    if _md is None:
        import capstone
        _md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_64)
        _md.detail = True
        _md.skipdata = True
    return _md.disasm(bytes(code), va)


def _digest(va, code, kinds, small=True):
    """kinds: {offset of a removed field: what it was}; the fields themselves are already zero in `code`"""
    if small and len(code) - sum(int(k[1:]) for k in kinds.values()) < MIN_BYTES:
        return "small"
    h = hashlib.sha256(b"%x;" % va)                # the address: equal functions do not get equal hashes
    h.update(bytes(code))
    h.update((";" + ",".join("%x%s" % (o, kinds[o]) for o in sorted(kinds))).encode())
    return h.hexdigest()[:HASH_CHARS]


def masked(va, code, limit=None):
    """a function of a linked exe without the linker's fields; equal for two functions that are byte-identical"""
    return _canon(va, code, None, limit)


def _canon(va, code, known=None, limit=None, refs=None):
    """-> (code with the linker's fields zeroed, {offset: kind}). known: {offset: (kind, value)} for an object file, where
    the relocations say which fields those are; None for the linked original, where the instructions have to say it.
    limit: end of the space that belongs to the function (its jump tables may lie after its code)
    refs: a dict that gets {offset: what the removed field refers to}: an address, or (name, distance from it)"""
    from capstone import CS_OP_IMM, CS_OP_MEM
    from capstone.x86 import X86_REG_RIP
    n = len(code)
    out, kinds, tables = bytearray(code), {}, set()
    limit = limit or va + n
    insns, base = [], False
    for x in _decode(code, va):
        if x.id == 0:
            insns.append((x, None))
            continue
        insns.append((x, x.operands))
        for op in x.operands:
            if op.type == CS_OP_MEM and op.mem.base == X86_REG_RIP and x.address + x.size + op.mem.disp == IMAGE:
                base = True                        # the function works with addresses relative to the executable

    def cut(o, size, kind):
        out[o:o + size] = b"\0" * size
        kinds[o] = "%s%d" % (kind, size)

    def ref(o, size, address):
        if refs is None:
            return
        if known is None:
            refs[o] = address
        elif known.get(o, ("",))[0] == "sym":
            refs[o] = (known[o][1], int.from_bytes(code[o:o + size], "little", signed=True))

    for x, ops in insns:
        o = x.address - va
        if tables and o >= min(tables):
            break
        if ops is None:
            continue
        io, ds = o + x.imm_offset, o + x.disp_offset
        dn = 4 if x.disp_size > 1 else x.disp_size            # capstone says 2 behind a 0x66 prefix, but there are always 4
        for op in ops:
            if op.type == CS_OP_IMM and x.imm_size:
                k = known.get(io) if known is not None else None
                if x.group(7) or x.group(2) or x.group(1):      # a relative branch: jump, call
                    if known is None:
                        if not va <= op.imm < va + n:
                            cut(io, x.imm_size, "x")
                            ref(io, x.imm_size, op.imm)
                    elif k:
                        if k[0] == "own":
                            out[io:io + 4] = struct.pack("<i", k[1] - (o + x.size))
                        else:
                            cut(io, x.imm_size, "x")
                            ref(io, x.imm_size, None)
                elif known is None:
                    if IMAGE <= op.imm < IMAGE_END:
                        cut(io, x.imm_size, "a")
                        ref(io, x.imm_size, op.imm)
                elif k:
                    if k[0] == "tls":
                        out[io:io + 4] = struct.pack("<I", k[1])
                    else:
                        cut(io, x.imm_size, "a")
                        ref(io, x.imm_size, None)
            elif op.type == CS_OP_MEM and dn:
                k = known.get(ds) if known is not None else None
                if op.mem.base == X86_REG_RIP:
                    cut(ds, dn, "d")
                    ref(ds, dn, x.address + x.size + op.mem.disp)
                elif known is None:
                    if base and dn == 4 and op.mem.disp > 0:
                        t = IMAGE + op.mem.disp
                        if va < t < limit:
                            tables.add(t - va)
                            out[ds:ds + 4] = struct.pack("<I", t - va)
                            kinds[ds] = "t0"
                        elif DATA <= t < IMAGE_END:
                            cut(ds, 4, "r")
                            ref(ds, 4, t)
                elif k:
                    if k[0] == "own":
                        tables.add(k[1])
                        out[ds:ds + 4] = struct.pack("<I", k[1])
                        kinds[ds] = "t0"
                    elif k[0] == "tls":
                        out[ds:ds + dn] = k[1].to_bytes(dn, "little")
                    else:
                        cut(ds, dn, "r")
                        ref(ds, dn, None)
    if tables and min(tables) < n:                 # jump tables: entries as offsets into the function
        t0 = min(tables)
        for o in list(kinds):
            if o >= t0:
                del kinds[o]
        out[t0:] = code[t0:]
        for o in range(t0, n - 3, 4):
            v = struct.unpack_from("<I", code, o)[0]
            if known is None:
                if va <= IMAGE + v < limit:
                    struct.pack_into("<I", out, o, IMAGE + v - va)
                    kinds[o] = "e0"
            elif o in known and known[o][0] == "own":
                struct.pack_into("<I", out, o, known[o][1])
                kinds[o] = "e0"
    return out, kinds


def original(va, code, limit=None):
    """the hash of a function of the linked original"""
    return _digest(va, *masked(va, code, limit))


def _ref(va, o, target):
    d = hashlib.sha256(("%x;%x;%s" % (va, o, target if isinstance(target, str) else "%x" % target)).encode()).digest()
    return base64.urlsafe_b64encode(d)[:REF_CHARS].decode()


def _refs(va, kinds, refs, place):
    out = []
    for o in sorted(kinds):
        if kinds[o][0] in "xadr":
            t = place(refs[o]) if o in refs else None
            out.append(OPEN if t is None else _ref(va, o, t))
    return "".join(out)


def refs_original(va, code, limit=None, imports=()):
    """hash characters for each removed field of a function of the original. imports: {address: name of the function that
    Windows puts there, or None if it only has a number}"""
    refs = {}
    _, kinds = _canon(va, code, None, limit, refs)
    return _refs(va, kinds, refs, lambda t: imports[t] and "import " + imports[t] if t in imports else t)


def refs_ours(va, code, known, names, want):
    """-> the fields that refer to something else than the original's, as [(offset in the function, our name)], for a
    function of ours with the same hash. names: a Names; want: refs_original's result. A name can stand for several addresses
    (overloads): the field is right if one of them is"""
    refs = {}
    _, kinds = _canon(va, code, known, None, refs)
    out, i = [], 0
    for o in sorted(kinds):
        if kinds[o][0] not in "xadr":
            continue
        w, i = want[i:i + REF_CHARS], i + REF_CHARS
        got = [_ref(va, o, t) for t in names.places(refs[o])] if o in refs and w and w != OPEN else []
        if got and w not in got:
            out.append((o, refs[o][0]))
    return out


class Names:
    """which addresses the names in our object files stand for, by what the source says"""

    def __init__(self, root):
        self.names, self.methods, self.imports, self.objects = {}, {}, {}, {}

        def lines(pattern, where):
            r = subprocess.run(["git", "-C", root, "grep", "-hE", pattern, "--", where], capture_output=True)
            return r.stdout.decode("utf-8", "replace").split("\n")

        for n, a in re.findall(r"/alternatename:([^\s=\"]+)=(?:sub|DAT|vtbl)_(14[0-9a-f]{7})", "\n".join(lines("alternatename:", "src/names"))):
            self.names.setdefault(n, set()).add(int(a, 16))
        self.imports.update(re.findall(r"/alternatename:__imp_([^\s=\"]+)=__imp_([^\s\"]+)", "\n".join(lines("alternatename:__imp_", "src"))))
        at = None                                                  # SKD_FN names the function whose head came last
        for ln in lines(r"^[A-Za-z_].*::~?[A-Za-z0-9_]+\(|SKD_FN\(14", "src"):
            f = re.search(r"SKD_FN\((14[0-9a-f]{7})\)", ln)
            m = None if ln[:1].isspace() else re.search(r"(\w+)(?:<[^()]*>)?::(~?\w+)\(", ln)
            at = m.groups() if m else at
            if f and at:
                self.methods.setdefault(at, set()).add(int(f.group(1), 16))
                at = None
        cls = None
        for ln in lines(r"^(template|struct|class)|//.*sub_14", "include"):
            m = None if ln[:1].isspace() or ln.rstrip().endswith(";") else re.match(r"(?:template *<.*?> *)?(?:struct|class) (?:alignas\(\w+\) *)?(\w+)", ln)
            if m:
                cls = m.group(1)
            elif cls and "//" in ln:
                code, note = ln.split("//", 1)
                m, a = re.search(r"(~?\w+)\(", code), re.search(r"\bsub_(14[0-9a-f]{7})\b", note)
                if m and a:
                    self.methods.setdefault((cls, m.group(1)), set()).add(int(a.group(1), 16))

    def add_object(self, path):
        """the functions that an object file itself gives an address"""
        for a, n in ALT_RE.findall(open(path, "rb").read().decode("latin1")):
            self.objects.setdefault(n.rstrip("\0"), set()).add(int(a, 16))

    def places(self, ref):
        """(name, distance) -> the addresses it can stand for; empty if not known"""
        n, add = ref
        if n.startswith("__imp_"):
            n = self.imports.get(n[6:], n[6:])
            # a pointer that the linker makes for one of our own functions: where the original keeps it is not known
            return [] if n in self.names or re.match(r"(?:sub|DAT)_14", n) else ["import " + n]
        if re.match(r"\?\?(?:[23]|_[UV])@YA", n):                    # C++ new and delete: the game has its own, with its own memory
            return ["the C++ runtime"]
        m = re.fullmatch(r"(?:sub|DAT|vtbl)_(14[0-9a-f]{7})", n)
        if m:
            a = int(m.group(1), 16) + add
            return [] if DATA <= a < IMPORTS_END else [a]         # the original's side has the names of imports, not their place
        s = self.names.get(n) or self.objects.get(n)
        if s is None and n[:1] == "?":
            m = re.match(r"\?(\w+)@(\w+)@", n)
            c = re.match(r"\?\?([01])(\w+)@", n)
            s = self.methods.get((m.group(2), m.group(1))) if m else self.methods.get((c.group(2), "~" * int(c.group(1)) + c.group(2))) if c else None
        return sorted(a + add for a in s or ())


# ------------------------------------------------------------------------------------------------ object files

def functions(path, tls, aliases=(), hidden=None):
    """{address: (code, {offset: (kind, value)})} of the functions in an object file. tls: {variable: offset}.
    hidden: a set that gets the addresses of functions no other file can call (static, or in an unnamed namespace)"""
    b = open(path, "rb").read()
    if b[:4] == b"\0\0\xff\xff":
        nsec, symptr, nsym = struct.unpack_from("<III", b, 44)
        shdr, symsz, secfmt = 56, 20, "<i"
    else:
        nsec, symptr, nsym = struct.unpack_from("<H", b, 2)[0], *struct.unpack_from("<II", b, 8)
        shdr, symsz, secfmt = 20, 18, "<h"
    strtab = symptr + symsz * nsym
    syms, i = {}, 0
    while i < nsym:
        o = symptr + symsz * i
        raw = b[o:o + 8]
        if raw[:4] == b"\0\0\0\0":
            s = strtab + struct.unpack_from("<I", raw, 4)[0]
            name = b[s:b.index(b"\0", s)].decode("latin1")
        else:
            name = raw.rstrip(b"\0").decode("latin1")
        syms[i] = (name, struct.unpack_from("<I", b, o + 8)[0], struct.unpack_from(secfmt, b, o + 12)[0], b[o + symsz - 2])
        i += 1 + b[o + symsz - 1]
    secs = []
    for k in range(nsec):
        o = shdr + 40 * k
        size, raw, rel, _, nrel = struct.unpack_from("<IIIIH", b, o + 16)
        flags = struct.unpack_from("<I", b, o + 36)[0]
        if flags & 0x01000000 and nrel == 0xFFFF:                 # more than 65,535 relocations: the first one holds the count
            nrel = struct.unpack_from("<I", b, rel)[0]
        secs.append((b[o:o + 8].rstrip(b"\0"), size, raw, rel, nrel, flags))

    def rels(k):
        _, _, _, rel, nrel, _ = secs[k]
        return [struct.unpack_from("<IIH", b, rel + 10 * r) for r in range(nrel)]

    dec = dict(aliases)
    for s in secs:
        if s[0] == b".drectve":
            dec.update({d: int(v, 16) for v, d in ALT_RE.findall(b[s[2]:s[2] + s[1]].decode("latin1"))})
    end = {}                                                       # section -> end of its code, from its unwind records
    for k in range(nsec):
        if secs[k][0] == b".pdata":
            r = rels(k)
            for a, z in zip(r[0::3], r[1::3]):
                ts = syms[a[1]]
                if ts[2] > 0:
                    e = syms[z[1]][1] + struct.unpack_from("<I", b, secs[k][2] + z[0])[0]
                    end[ts[2]] = max(end.get(ts[2], 0), e)
    out = {}
    for name, value, sec, storage in syms.values():
        if sec <= 0 or not secs[sec - 1][5] & 0x20 or value:
            continue
        m = re.fullmatch(r"sub_(14[0-9a-f]{7})", name)
        va = int(m.group(1), 16) if m else dec.get(name)
        if va is None:
            continue
        if storage == 3 and hidden is not None:
            hidden.add(va)
        _, size, raw, _, _, _ = secs[sec - 1]
        code = b[raw:raw + size]
        known = {}
        for o, si, typ in rels(sec - 1):
            tn, tv, ts, _ = syms[si]
            add = struct.unpack_from("<i", code, o)[0] if typ not in (1, 13) else 0
            if ts == sec and 3 <= typ <= 9:
                known[o] = ("own", tv + add)
            elif typ in (11, 13):                                  # an offset into the thread-local block
                known[o] = ("tls", tls[tn] + (add if typ == 11 else code[o] & 0x7F)) if tn in tls else ("no tls", tn)
            else:
                known[o] = ("sym", tn)
        out[va] = (code[:end.get(sec, size)].rstrip(b"\xcc"), known)      # int3 after the end is padding
    return out


def ours(va, code, known, small=False):
    """the hash of a function of ours, from functions(). A short one gets a hash too, unless small=True: it never leaves
    this machine, and two versions of our own function can be compared by it"""
    return _digest(va, *_canon(va, code, known), small)
