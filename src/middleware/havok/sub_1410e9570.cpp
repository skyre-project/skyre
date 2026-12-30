#include "array_element.h"
// name: hkpCompressedMeshShapeBuilder::snapGeometry  // src: GUESS (confidence: medium) (sub_1410e95c0 for every vertex of an array)
// sub_1410e9570: for each 16-byte element of the array at [this], call sub_1410e95c0(elem, v).

namespace {
// Struct_1410e9570_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410e9570_self_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1410e9570_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410e9570_self {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e9570_self) == 0xC, "Struct_1410e9570_self layout");
}
extern "C" void hkpCompressedMeshShapeBuilder_snapVertex(void* elem, float v);  // 1410e95c0

extern "C" void sub_1410e9570(Struct_1410e9570_self* self, float v) {
    for (int i = 0; i < self->count; ++i)
        hkpCompressedMeshShapeBuilder_snapVertex((char*)ARRAY_ELEMENT(Struct_1410e9570_self_el, (*(char**)self), i), v);
}
