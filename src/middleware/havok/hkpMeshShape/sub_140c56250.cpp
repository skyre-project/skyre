// name: hkpMeshShape::getNextKey  // src: HAVOK_SDK (slot of the vtable at +32 of hkpFastMeshShape, hkpMeshShape, hkpStorageMeshShape; the class has there hkpMeshShape::getNextKey there (same slot count); `this` is the subobject at that offset)
// sub_140c56250: advances to the next valid shape key in the mesh collection
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkpMeshShape.h"
#include "second_base.h"

namespace {
// Struct_140c56250_unk28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c56250_unk28_el {
    unsigned char _pad_0[0x24];
    int triangleCount;                          // 24  src: GUESS (medium)
    unsigned char _pad_28[0x28];        // 28
};
}

extern "C" char* hkpTriangleUtil_isDegenerate(char* result, __m128* a2, __m128* a3, __m128* a4, float tolerance);  // 140b3e920
extern "C" float DAT_1420c2d38;

extern "C" uint32_t sub_140c56250(void* basePart /* src: GUESS (medium) */, uint32_t keyIn /* src: GUESS (medium) */) {
    const WholeObject<hkpMeshShape, 0x20> self(basePart);  // called through the hkpShapeContainer part at 20
    uint32_t partIdx = keyIn >> (32 - *(unsigned char*)&self->numBitsForSubpartIndex);
    uint32_t triIdx = keyIn & (0xFFFFFFFFu >> (uint32_t)self->numBitsForSubpartIndex);
    char buf[512];
    char res;

    while ((int)++triIdx < ((Struct_140c56250_unk28_el*)self->subparts.data)[(int)partIdx].triangleCount) {
    next_item:
        uint32_t key = triIdx | (partIdx << (32 - *(unsigned char*)&self->numBitsForSubpartIndex));
        __m128* shape = (*(__m128 * (**)(char*, uint32_t, char*))(*(char**)basePart + 0x28))((char*)basePart, key, buf);
        if (!*hkpTriangleUtil_isDegenerate(&res, shape + 3, shape + 4, shape + 5, hkDefaultTriangleDegeneracyTolerance))
            return key;
    }
    if (++partIdx < (unsigned int)self->subparts.size) {
        triIdx = 0;
        goto next_item;
    }
    return 0xFFFFFFFFu;
}
