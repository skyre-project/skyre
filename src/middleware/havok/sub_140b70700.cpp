// name: hkpConstraintAtom_subLinearAndAngular  // src: GUESS (confidence: low) (called from the per-atom dispatcher 0x140b8cf20: rotates the vectors at atom+0x30 / +0x40 by the 3x3 at [a3+0x50] / [a5+0x50], subtracts them from *a3 / *a5, and subtracts their cross products with a4[1] / a6[1] from *a4 / *a6)
// rcx = atom, rdx unused, r8 = a3, r9 = a4, stack: a5, a6. Load/store order follows retail (a4[1], a6[1] are read
// after the stores to *a3 and *a5; *a6 is read after the store to *a4).
#include <xmmintrin.h>

namespace {
// Struct_140b70700_atom: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b70700_atom {
    unsigned char _pad_0[0x30];
    unsigned char pivotInA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pivotInB[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b70700_atom) == 0x48, "Struct_140b70700_atom layout");
}

namespace {
// Struct_140b70700_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b70700_a3 {
    unsigned char _pad_0[0x50];
    void* rotation;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b70700_a3) == 0x58, "Struct_140b70700_a3 layout");
}

extern "C" void sub_140b70700(Struct_140b70700_atom* atom, void* a2, __m128* posA /* src: GUESS (medium) */, __m128* rotA /* src: GUESS (medium) */, __m128* posB /* src: GUESS (medium) */, __m128* rotB /* src: GUESS (medium) */) {
    __m128 va = *(__m128*)atom->pivotInA;
    __m128* ma = (__m128*)((Struct_140b70700_a3*)posA)->rotation;
    __m128 ax = _mm_mul_ps(_mm_shuffle_ps(va, va, 0x00), ma[0]);
    __m128 ay = _mm_mul_ps(_mm_shuffle_ps(va, va, 0x55), ma[1]);
    __m128 az = _mm_mul_ps(_mm_shuffle_ps(va, va, 0xAA), ma[2]);
    __m128* mb = (__m128*)((Struct_140b70700_a3*)posB)->rotation;
    __m128 ra = _mm_add_ps(_mm_add_ps(ay, ax), az);
    __m128 vb = *(__m128*)atom->pivotInB;
    __m128 bx = _mm_mul_ps(_mm_shuffle_ps(vb, vb, 0x00), mb[0]);
    __m128 by = _mm_mul_ps(_mm_shuffle_ps(vb, vb, 0x55), mb[1]);
    __m128 bz = _mm_mul_ps(_mm_shuffle_ps(vb, vb, 0xAA), mb[2]);
    __m128 rb = _mm_add_ps(_mm_add_ps(by, bx), bz);
    posA[0] = _mm_sub_ps(posA[0], ra);
    posB[0] = _mm_sub_ps(posB[0], rb);
    __m128 wa = rotA[1];
    __m128 wb = rotB[1];
    __m128 ca = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(ra, ra, 0xC9), _mm_shuffle_ps(wa, wa, 0xD2)),
                           _mm_mul_ps(_mm_shuffle_ps(ra, ra, 0xD2), _mm_shuffle_ps(wa, wa, 0xC9)));
    __m128 cb = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(rb, rb, 0xC9), _mm_shuffle_ps(wb, wb, 0xD2)),
                           _mm_mul_ps(_mm_shuffle_ps(rb, rb, 0xD2), _mm_shuffle_ps(wb, wb, 0xC9)));
    rotA[0] = _mm_sub_ps(rotA[0], ca);
    rotB[0] = _mm_sub_ps(rotB[0], cb);
}
