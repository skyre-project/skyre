// name: hkpGskCache::initTriangle  // src: LE_MAP (?initTriangle@hkpGskCache@@QAEXPBVhkpConvexShape@@PBVhkpTriangleShape@@ABVhkTransform@@@Z, grow rv6 G1)
// sub_140c95900: transform three point rows (a3[3..5]) by the 4x4 matrix a4, build the plane through them,
// query the owner (a2) vtable for a reference point and a packed plane, fill the small result record at a1.
// Delegates to sub_140c95760 when the flag byte at a3+0x2b is set.
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_140c95900_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c95900_a1_3 {
    unsigned char _pad_0[0x6];
    unsigned short unk06;               // 06
    unsigned short unk08;               // 08
    unsigned char unk0A;                // 0A
    unsigned char unk0B;                // 0B
};
static_assert(sizeof(Struct_140c95900_a1_3) == 0xC, "Struct_140c95900_a1_3 layout");
}

namespace {
// Struct_140c95900_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c95900_a3 {
    unsigned char _pad_0[0x2B];
    unsigned char unk2B[0x5];  // 2B  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c95900_a3) == 0x30, "Struct_140c95900_a3 layout");
}

namespace {
// Struct_140c95900_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c95900_a1_2 {
    unsigned char _pad_0[0x2];
    unsigned char unk02[0x6];  // 02  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c95900_a1_2) == 0x8, "Struct_140c95900_a1_2 layout");
}

namespace {
// Struct_140c95900_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c95900_a1 {
    short unk00;  // 00
    unsigned char _pad_2[0x4];
    unsigned short unk06;               // 06
    unsigned short unk08;               // 08
    unsigned char unk0A;                // 0A
    unsigned char unk0B;                // 0B
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c95900_a1) == 0x10, "Struct_140c95900_a1 layout");
}

extern "C" int hkpGskCache_init(void* a1, void* a2, void* a3, void* a4);  // 140c95760
extern "C" __m128 DAT_1419e6b60;

namespace {
struct Out {
    char b[12];
    short s;
    short pad;
};
}

extern "C" int sub_140c95900(Struct_140c95900_a1_2* a1, long long* a2, __m128* a3, __m128* a4) {
    if (*((char*)((Struct_140c95900_a3*)a3)->unk2B))
        return hkpGskCache_init(a1, a2, a3, a4);

    *(unsigned int*)a1->unk02 = 0x10000;
    (((Struct_140c95900_a1_3*)a1)->unk06) = 2;
    __m128 m0 = a4[0];
    __m128 m1 = a4[1];
    __m128 m2 = a4[2];
    __m128 m3 = a4[3];
    __m128 pts[3];
    __m128* src = a3 + 5;
    for (int i = 2; i >= 0; --i) {
        __m128 p = *src;
        pts[i] = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 0x55), m1), _mm_mul_ps(_mm_shuffle_ps(p, p, 0), m0)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 0xAA), m2), m3));
        --src;
    }

    __m128 d1 = _mm_sub_ps(pts[1], pts[0]);
    __m128 d2 = _mm_sub_ps(pts[2], pts[1]);
    __m128 n = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(d2, d2, 0xD2), _mm_shuffle_ps(d1, d1, 0xC9)),
        _mm_mul_ps(_mm_shuffle_ps(d2, d2, 0xC9), _mm_shuffle_ps(d1, d1, 0xD2)));
    __m128 ref;
    (*(void (**)(long long*, char*, int, __m128*))(*a2 + 0x78))(a2, (char*)a1->unk02, 1, &ref);
    __m128 t = _mm_mul_ps(_mm_sub_ps(ref, pts[0]), n);
    float s = _mm_cvtss_f32(_mm_shuffle_ps(t, t, 0x55)) + _mm_cvtss_f32(t);
    __m128 z = _mm_shuffle_ps(t, t, 0xAA);
    s = _mm_cvtss_f32(z) + s;
    n = _mm_xor_ps(_mm_and_ps(_mm_shuffle_ps(_mm_set_ss(s), _mm_set_ss(s), 0), kMask_AllS_copy4), n);
    Out out;
    (*(void (**)(long long*, __m128*, Out*))(*a2 + 0x70))(a2, &n, &out);

    (*(short*)a1) = out.s;
    (((Struct_140c95900_a1_3*)a1)->unk08) = 0x301;
    int result = (*(int (**)(long long*))(*a2 + 0x58))(a2);
    int v20 = 0xF;
    (((Struct_140c95900_a1_3*)a1)->unk0B) = 0;
    if (result <= 3)
        v20 = (unsigned char)result;
    (((Struct_140c95900_a1_3*)a1)->unk0A) = (v20 & 0xF) | 0x30;
    return result;
}
