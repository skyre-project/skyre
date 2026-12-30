// name: hkNormalTriangleShape::castRay  // src: LE_MAP (by vtable slot, confidence: high: slot 0x12 of hkNormalTriangleShape; the LE vtable of the class has the same number of slots and this function there)
// hkBool (hidden return pointer in rdx) f(const input& in): dir = normalize(in.to - in.from) (rsqrtss + one Newton
// step, zero when the length is zero); d = dot3(dir, this->normal(+0x70)); if d < 0 (or unordered) returns
// this->vf[+0x40](this, &tmp, in, out) != 0 (r8 = in and r9 = out are passed through untouched: retail never writes r9
// before `call [rax+0x40]` and the target sub_140b445a0 reads it; ours declared 3 parameters -- papy2 2026-11-22), else false.
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410cf300_in: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410cf300_in {
    unsigned char _pad_0[0x10];
    float endPoint;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410cf300_in) == 0x14, "Struct_1410cf300_in layout");
}

namespace {
// Struct_1410cf300_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410cf300_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x68];
    unsigned char normal[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410cf300_self) == 0x78, "Struct_1410cf300_self layout");
}

extern "C" float DAT_141b5be14;  // 0.5
extern "C" float DAT_141b5be60;  // 3.0

extern "C" bool* sub_1410cf300(Struct_1410cf300_self* self, bool* ret, Struct_1410cf300_in* in, char* out) {
    union {
        float f;
        char b;
    } tmp;  // rsp+0x50: the dot, then the callee's hkBool result
    __m128 half = _mm_load_ss(&kFloat_0p5_copy3);
    __m128 three = _mm_load_ss(&kFloat_3_copy2);
    __m128 d = _mm_sub_ps(_mm_loadu_ps(&in->endPoint), *(__m128*)in);
    __m128 sq = _mm_mul_ps(d, d);
    __m128 len = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xaa), _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq));
    len = _mm_shuffle_ps(len, len, 0);
    __m128 r = _mm_rsqrt_ss(len);
    __m128 isZero = _mm_cmpeq_ss(len, _mm_setzero_ps());
    __m128 h = _mm_mul_ss(half, r);
    __m128 t = _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(len, r), r));
    __m128 inv = _mm_andnot_ps(isZero, _mm_mul_ss(h, t));
    inv = _mm_shuffle_ps(inv, inv, 0);
    __m128 p = _mm_mul_ps(_mm_mul_ps(inv, d), *(__m128*)&self->normal);
    __m128 dot = _mm_add_ss(_mm_shuffle_ps(p, p, 0xaa), _mm_add_ss(_mm_shuffle_ps(p, p, 0x55), p));
    tmp.f = _mm_cvtss_f32(dot);
    if (!(tmp.f >= 0.0f)) {
        ((void* (*)(char*, void*, char*, char*))((void**)self->unk00)[0x40 / 8])((char*)self, &tmp, (char*)in, out);
        *ret = tmp.b != 0;
        return ret;
    }
    *ret = false;
    return ret;
}
