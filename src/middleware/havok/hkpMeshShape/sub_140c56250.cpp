// name: hkpMeshShape::getNextKey  // src: HAVOK_SDK (slot of the vtable at +32 of hkpFastMeshShape, hkpMeshShape, hkpStorageMeshShape; the class has there hkpMeshShape::getNextKey there (same slot count); `this` is the subobject at that offset)
// sub_140c56250: advances to the next valid shape key in the mesh collection
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c56250_unk28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c56250_unk28_el {
    unsigned char _pad_0[0x24];
    int triangleCount;                          // 24  src: GUESS (medium)
    unsigned char _pad_28[0x28];        // 28
};
}

namespace {
// Struct_140c56250_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c56250_a1 {
    unsigned char _pad_0[0x20];
    unsigned char partBits;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    char* parts;                        // 28  src: GUESS (medium)
    unsigned int partCount;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140c56250_a1) == 0x38, "Struct_140c56250_a1 layout");
}

extern "C" char* hkpTriangleUtil_isDegenerate(char* result, __m128* a2, __m128* a3, __m128* a4, float tolerance);  // 140b3e920
extern "C" float DAT_1420c2d38;

extern "C" uint32_t sub_140c56250(Struct_140c56250_a1* self /* src: GUESS (medium) */, uint32_t keyIn /* src: GUESS (medium) */) {
    uint32_t partIdx = keyIn >> (32 - self->partBits);
    uint32_t triIdx = keyIn & (0xFFFFFFFFu >> *(uint32_t*)&self->partBits);
    char buf[512];
    char res;

    while ((int)++triIdx < ((Struct_140c56250_unk28_el*)self->parts)[(int)partIdx].triangleCount) {
    next_item:
        uint32_t key = triIdx | (partIdx << (32 - self->partBits));
        __m128* shape = (*(__m128 * (**)(char*, uint32_t, char*))(*(char**)self + 0x28))((char*)self, key, buf);
        if (!*hkpTriangleUtil_isDegenerate(&res, shape + 3, shape + 4, shape + 5, hkDefaultTriangleDegeneracyTolerance))
            return key;
    }
    if (++partIdx < self->partCount) {
        triIdx = 0;
        goto next_item;
    }
    return 0xFFFFFFFFu;
}
