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
    unsigned short simplexSize;               // 06  src: GUESS (low)
    unsigned short dimensions;               // 08  src: GUESS (low)
    unsigned char maxVertexCount;                // 0A  src: GUESS (low)
    unsigned char unk0B;                // 0B
};
static_assert(sizeof(Struct_140c95900_a1_3) == 0xC, "Struct_140c95900_a1_3 layout");
}

namespace {
// Struct_140c95900_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c95900_a3 {
    unsigned char _pad_0[0x2B];
    unsigned char isFullShape[0x5];  // 2B  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c95900_a3) == 0x30, "Struct_140c95900_a3 layout");
}

namespace {
// Struct_140c95900_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c95900_a1_2 {
    unsigned char _pad_0[0x2];
    unsigned char vertexIds[0x6];  // 02  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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

extern "C" int hkpGskCache_init(void* self, void* shapeA, void* shapeB, void* bToA);  // 140c95760
extern "C" __m128 DAT_1419e6b60;

namespace {
struct Out {
    char b[12];
    short s;
    short pad;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_140c95900(Struct_140c95900_a1_2* resultRec /* src: GUESS (low) */, long long* shapeA /* src: GUESS (medium) */, __m128* shapeB /* src: GUESS (medium) */, __m128* bToA /* src: GUESS (medium) */) {
    if (*((char*)((Struct_140c95900_a3*)shapeB)->isFullShape))
        return hkpGskCache_init(resultRec, shapeA, shapeB, bToA);

    *(unsigned int*)resultRec->vertexIds = 0x10000;
    (((Struct_140c95900_a1_3*)resultRec)->simplexSize) = 2;
    __m128 m0 = bToA[0];
    __m128 m1 = bToA[1];
    __m128 m2 = bToA[2];
    __m128 m3 = bToA[3];
    __m128 pts[3];
    __m128* src = shapeB + 5;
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
    (*(void (**)(long long*, char*, int, __m128*))(*shapeA + 0x78))(shapeA, (char*)resultRec->vertexIds, 1, &ref);
    __m128 t = _mm_mul_ps(_mm_sub_ps(ref, pts[0]), n);
    float s = _mm_cvtss_f32(_mm_shuffle_ps(t, t, 0x55)) + _mm_cvtss_f32(t);
    __m128 z = _mm_shuffle_ps(t, t, 0xAA);
    s = _mm_cvtss_f32(z) + s;
    n = _mm_xor_ps(_mm_and_ps(_mm_shuffle_ps(_mm_set_ss(s), _mm_set_ss(s), 0), kMask_AllS_copy4), n);
    Out out;
    (*(void (**)(long long*, __m128*, Out*))(*shapeA + 0x70))(shapeA, &n, &out);

    (*(short*)resultRec) = out.s;
    (((Struct_140c95900_a1_3*)resultRec)->dimensions) = 0x301;
    int result = (*(int (**)(long long*))(*shapeA + 0x58))(shapeA);
    int statusBits = 0xF;
    (((Struct_140c95900_a1_3*)resultRec)->unk0B) = 0;
    if (result <= 3)
        statusBits = (unsigned char)result;
    (((Struct_140c95900_a1_3*)resultRec)->maxVertexCount) = (statusBits & 0xF) | 0x30;
    return result;
}
