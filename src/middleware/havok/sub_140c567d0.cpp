// name: hkpMeshShape::hkpMeshShape_140c567d0  // src: EXE (constructor, RTTI: sets the vtable of hkpMeshShape after hkpShape, hkpShapeCollection)
// sub_140c567d0 -- Havok class finish-loading constructor (three-level chain, inlined): base vptr 0x141826e68,
// middle 0x1419eade8/+0x20 0x1419eae58 (type 7, +0x29 = 3), final 0x141a16dc8/+0x20 0x141a16e40; with the finish
// flag, each level sets its type (+0x18 = 0, 7, 0x18) and the final one marks every 0x50-byte child record of the
// array at +0x48 (count +0x50) as loaded (+0x19 = 1) and sets +0x29 = 5. Returns this.
#include "types/hkpMeshShape.h"
#include "global_names.h"

namespace {
// Struct_140c567d0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c567d0_self {
    unsigned char _pad_0[0x20];
    char* shapeContainerVtable;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140c567d0_self) == 0x28, "Struct_140c567d0_self layout");
}
extern "C" char DAT_141826e68[], DAT_1419eade8[], DAT_1419eae58[], DAT_141a16dc8[], DAT_141a16e40[];

extern "C" hkpMeshShape* sub_140c567d0(hkpMeshShape* self, int f) {
    *(char**)self = hkpShape_vftable;
    if (f) self->type = 0;
    *(char**)self = hkpShapeCollection_vftable;
    ((Struct_140c567d0_self*)self)->shapeContainerVtable = hkpShapeCollection_vftable_20;
    if (f) {
        self->type = 7;
        self->collectionType = 3;
    }
    *(char**)self = hkpMeshShape_vftable;
    ((Struct_140c567d0_self*)self)->shapeContainerVtable = hkpMeshShape_vftable_20;
    if (f) {
        long long off = 0;
        for (int i = 0; i < self->subparts.size; ++i, off += 0x50) {
            char* rec = (char*)self->subparts.data;
            if (!rec[off + 0x19]) rec[off + 0x19] = 1;
        }
        self->type = 0x18;
        self->collectionType = 5;
    }
    return self;
}
