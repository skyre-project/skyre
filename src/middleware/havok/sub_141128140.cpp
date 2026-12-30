// name: hkpSimpleMeshShape::getFirstKey  // src: HAVOK_SDK (slot of the vtable at +32 of hkpSimpleMeshShape; the class has there hkpSimpleMeshShape::getFirstKey there (same slot count); `this` is the subobject at that offset)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141128140_arr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141128140_arr {
    unsigned char _pad_0[0x4];
    int secondIndex;                          // 04  src: GUESS (medium)
    int thirdIndex;                          // 08  src: GUESS (medium)
};
}

namespace {
// Struct_hkpCdBody_motion_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_hkpCdBody_motion_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_141128140_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141128140_a1 {
    unsigned char _pad_0[0x10];
    void* vertices;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* triangles;                        // 20  src: GUESS (medium)
    int triangleCount;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_141128140_a1) == 0x30, "Struct_141128140_a1 layout");
}

extern "C" char* hkpTriangleUtil_isDegenerate(void* buf, void* a, void* b, void* c, float eps);  // 140b3e920
extern "C" char DAT_1420c2d38[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_141128140(Struct_141128140_a1* triSet /* src: GUESS (medium) */) {
    unsigned int ebx = 0;
    if (triSet->triangleCount <= 0)
        return -1;
    long long rdi = 0;
    do {
        char* base = (char*)triSet->vertices;
        char* arr = (char*)triSet->triangles;
        float eps = *(float*)hkDefaultTriangleDegeneracyTolerance;
        char degenBuf[16];
        char* r = hkpTriangleUtil_isDegenerate(degenBuf,
                                               (char*)&((Struct_hkpCdBody_motion_el*)base)[(long long)*(int*)(arr + rdi)],
                                               (char*)&((Struct_hkpCdBody_motion_el*)base)[(long long)((Struct_141128140_arr*)((char*)arr + rdi))->secondIndex],
                                               (char*)&((Struct_hkpCdBody_motion_el*)base)[(long long)((Struct_141128140_arr*)((char*)arr + rdi))->thirdIndex],
                                               eps);
        if (*r == 0)
            return ebx;
        ++ebx;
        rdi += 0x10;
    } while ((int)ebx < triSet->triangleCount);
    return -1;
}
