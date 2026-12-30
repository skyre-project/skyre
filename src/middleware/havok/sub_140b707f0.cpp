// name: hkpConstraintAtom_accumAngularImpulse_1f  // src: GUESS (confidence: low) (case 0x1f of the per-atom dispatcher 0x140b8d030: rotates the two vectors at atom+0x30 / +0x40 by the 3x3 at [a4+0x50] / [a6+0x50] and adds their cross products with a5[1] / a7[1] into *a5 / *a7)
// rcx = atom, rdx and r8 unused, r9 = a4, stack: a5, a6, a7.
#include <xmmintrin.h>

namespace {
// Struct_140b707f0_atom: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b707f0_atom {
    unsigned char _pad_0[0x30];
    unsigned char pivotInA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pivotInB[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b707f0_atom) == 0x48, "Struct_140b707f0_atom layout");
}

namespace {
// Struct_140b707f0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b707f0_a4 {
    unsigned char _pad_0[0x50];
    void* rotation;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b707f0_a4) == 0x58, "Struct_140b707f0_a4 layout");
}

namespace {
// Struct_140b707f0_a6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b707f0_a6 {
    unsigned char _pad_0[0x50];
    void* rotation;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b707f0_a6) == 0x58, "Struct_140b707f0_a6 layout");
}

extern "C" void sub_140b707f0(Struct_140b707f0_atom* atom, void* a2, void* a3, Struct_140b707f0_a4* infoA /* src: GUESS (medium) */, __m128* rotA /* src: GUESS (medium) */, Struct_140b707f0_a6* infoB /* src: GUESS (medium) */, __m128* rotB /* src: GUESS (medium) */) {
    __m128 va = *(__m128*)atom->pivotInA;
    __m128* ma = (__m128*)infoA->rotation;
    __m128 ax = _mm_mul_ps(_mm_shuffle_ps(va, va, 0x00), ma[0]);
    __m128 ay = _mm_mul_ps(_mm_shuffle_ps(va, va, 0x55), ma[1]);
    __m128 az = _mm_mul_ps(_mm_shuffle_ps(va, va, 0xAA), ma[2]);
    __m128* mb = (__m128*)infoB->rotation;
    __m128 ra = _mm_add_ps(_mm_add_ps(ay, ax), az);
    __m128 vb = *(__m128*)atom->pivotInB;
    __m128 by = _mm_mul_ps(_mm_shuffle_ps(vb, vb, 0x55), mb[1]);
    __m128 bx = _mm_mul_ps(_mm_shuffle_ps(vb, vb, 0x00), mb[0]);
    __m128 bz = _mm_mul_ps(_mm_shuffle_ps(vb, vb, 0xAA), mb[2]);
    __m128 wb = rotB[1];
    __m128 rb = _mm_add_ps(_mm_add_ps(by, bx), bz);
    __m128 wa = rotA[1];
    __m128 ca = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(ra, ra, 0xC9), _mm_shuffle_ps(wa, wa, 0xD2)),
                           _mm_mul_ps(_mm_shuffle_ps(ra, ra, 0xD2), _mm_shuffle_ps(wa, wa, 0xC9)));
    __m128 cb = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(rb, rb, 0xC9), _mm_shuffle_ps(wb, wb, 0xD2)),
                           _mm_mul_ps(_mm_shuffle_ps(rb, rb, 0xD2), _mm_shuffle_ps(wb, wb, 0xC9)));
    rotA[0] = _mm_add_ps(ca, rotA[0]);
    rotB[0] = _mm_add_ps(cb, rotB[0]);
}
