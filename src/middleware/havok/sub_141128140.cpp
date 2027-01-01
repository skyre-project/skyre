// name: hkpSimpleMeshShape::getFirstKey  // src: HAVOK_SDK (slot of the vtable at +32 of hkpSimpleMeshShape; the class has there hkpSimpleMeshShape::getFirstKey there (same slot count); `this` is the subobject at that offset)
#include <windows.h>
#include "global_names.h"  // global names
#include "types/hkpSimpleMeshShape.h"
#include "second_base.h"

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

extern "C" char* hkpTriangleUtil_isDegenerate(void* buf, void* a, void* b, void* c, float eps);  // 140b3e920
extern "C" char DAT_1420c2d38[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_141128140(void* basePart /* src: GUESS (medium) */) {
    const WholeObject<hkpSimpleMeshShape, 0x20> self(basePart);  // called through the hkpShapeContainer part at 20
    unsigned int ebx = 0;
    if (self->triangles.size <= 0)
        return -1;
    long long rdi = 0;
    do {
        char* base = (char*)self->vertices.data;
        char* arr = (char*)self->triangles.data;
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
    } while ((int)ebx < self->triangles.size);
    return -1;
}
