// name: hkaNURBS::UniqueKnot  // src: FO4_PDB (order: between 140cb77d0 and 140cb7d60; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 91, here 91)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cb7a60: scan i upward from a1 until sub_140cb7ef0(buf, i, a2, a3) yields a nonzero byte; return i.
extern "C" char* hkaNURBS_IsUnique(void* buf, unsigned int idx, void* knots, unsigned int lastIndex);  // 140cb7ef0

struct Opaque_140cb7a60_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned int sub_140cb7a60(unsigned int firstIndex /* src: GUESS (medium) */, Opaque_140cb7a60_a2* knots /* src: GUESS (medium) */, unsigned int degree /* src: GUESS (medium) */) {
    char buffer[16];
    unsigned int i = firstIndex;
    for (; !*hkaNURBS_IsUnique(buffer, i, knots, degree); ++i);
    return i;
}
