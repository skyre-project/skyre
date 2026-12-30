// name: hkpSimpleMeshShape::getNextKey  // src: HAVOK_SDK (slot of the vtable at +32 of hkpSimpleMeshShape; the class has there hkpSimpleMeshShape::getNextKey there (same slot count); `this` is the subobject at that offset)
// Scans 16-byte index records from a2+1 upward; returns the first index whose sub_140b3e920 test byte is 0, else -1.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411281e0_unk20: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411281e0_unk20 {
    unsigned char _pad_0[0x4];
    int indexB;                          // 04  src: GUESS (medium)
    int indexC;                          // 08  src: GUESS (medium)
};
}

namespace {
// Struct_hkpCdBody_motion_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_hkpCdBody_motion_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1411281e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411281e0_a1 {
    unsigned char _pad_0[0x10];
    char* vertices;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    char* triangles;                        // 20  src: GUESS (medium)
    int triangleCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411281e0_a1) == 0x30, "Struct_1411281e0_a1 layout");
}

extern "C" char* hkpTriangleUtil_isDegenerate(void* out, void* a, void* b, void* c, float f);  // 140b3e920
extern "C" char DAT_1420c2d38[];

extern "C" int sub_1411281e0(Struct_1411281e0_a1* triSet /* src: GUESS (medium) */, int startIdx /* src: GUESS (medium) */) {
    char buf;
    int v = startIdx + 1;
    if (v >= triSet->triangleCount)
        return -1;
    long long i = (long long)v << 4;
    do {
        char* r = hkpTriangleUtil_isDegenerate(&buf,
                                               (char*)&((Struct_hkpCdBody_motion_el*)triSet->vertices)[*(int*)(triSet->triangles + i)],
                                               (char*)&((Struct_hkpCdBody_motion_el*)triSet->vertices)[((Struct_1411281e0_unk20*)((char*)triSet->triangles + i))->indexB],
                                               (char*)&((Struct_hkpCdBody_motion_el*)triSet->vertices)[((Struct_1411281e0_unk20*)((char*)triSet->triangles + i))->indexC],
                                               *(float*)hkDefaultTriangleDegeneracyTolerance);
        if (*r == 0)
            return v;
        ++v;
        i += 0x10;
    } while (v < triSet->triangleCount);
    return -1;
}
