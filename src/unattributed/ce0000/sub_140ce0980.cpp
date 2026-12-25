// name: BSTArrayBase::MoveItems  // src: FO4_PDB (BSTArrayBase::MoveItems, confidence: high; stands at the same place in 42 paired functions; 4 neighbours of the same source file paired; size 1.92; callees same 0, other 0)
// sub_140ce0980 -- BSTArray "move elements" helper: memmove `count' elements of `elemSize'
// bytes from element index srcIdx to dstIdx within the buffer at `base' (self is unused).
// Null pointers (or a null base with a non-zero byte count) hit the CRT invalid-parameter
// path (errno = EINVAL).  Zero byte count is a no-op.

// Opaque_140ce0980_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce0980_self;
extern "C" void* memmove(void* d, const void* s, unsigned long long n);
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" void sub_140ce0980(Opaque_140ce0980_self* self, char* base /* src: GUESS (medium) */, int dstIdx /* src: GUESS (medium) */, int srcIdx /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */) {
    unsigned srcOff = srcIdx * elemSize;  // src: GUESS (medium)
    unsigned long long n = (unsigned)(count * elemSize);  // src: GUESS (medium)
    unsigned dstOff = elemSize * dstIdx;  // src: GUESS (medium)
    char* src = base + srcOff;  // src: GUESS (medium)
    char* dst = base + dstOff;  // src: GUESS (medium)
    if (n == 0)
        return;
    if (dst == 0)
        goto invalid;
    if (src == 0)
        goto invalid;
    memmove(dst, src, n);
    return;
invalid:
    *_errno() = 22;  // EINVAL
    _invalid_parameter_noinfo();
}
