// name: hkpCompressedMeshShape::hkpCompressedMeshShape(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkpCompressedMeshShape_getVtable, sets the vtables on the way to hkpCompressedMeshShape's)
// sub_1410e6e20 -- Havok class finish-loading constructor (inlined chain): vptr 0x141826e68 (type 0) -> 0x1419eade8 /
// +0x20 0x1419eae58 (type 7, +0x29 = 3) -> 0x141a97020 / +0x20 0x141a97090; with f: type 0x10, +0x29 = 6 and, when
// +0x110 is set, +0xf8 = +0x108 and u16 +0x100 = 0x10. Returns this.
#include "types/hkpCompressedMeshShape.h"
#include "global_names.h"

namespace {
// Struct_1410e6e20_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e6e20_self {
    unsigned char _pad_0[0x20];
    char* shapeContainerVtable;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1410e6e20_self) == 0x28, "Struct_1410e6e20_self layout");
}
extern "C" char DAT_141826e68[], DAT_1419eade8[], DAT_1419eae58[], DAT_141a97020[], DAT_141a97090[];

extern "C" hkpCompressedMeshShape* sub_1410e6e20(hkpCompressedMeshShape* self, int f) {
    *(char**)self = hkpShape_vftable;
    if (f) self->type = 0;
    *(char**)self = hkpShapeCollection_vftable;
    ((Struct_1410e6e20_self*)self)->shapeContainerVtable = hkpShapeCollection_vftable_20;
    if (f) {
        self->type = 7;
        ((char*)self)[0x29] = 3;
    }
    *(char**)self = hkpCompressedMeshShape_vftable;
    ((Struct_1410e6e20_self*)self)->shapeContainerVtable = hkpCompressedMeshShape_vftable_20;
    if (f) {
        self->type = 0x10;
        ((char*)self)[0x29] = 6;
        if (self->namedMaterials.size) {
            *(void**)&self->meshMaterials = self->namedMaterials.data;
            self->materialStriding = 0x10;
        }
    }
    return self;
}
