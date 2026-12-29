// name: hkpListShape::hkpListShape(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkpListShape_getVtable, sets the vtables on the way to hkpListShape's)
// sub_140b40090 -- Havok class finish-loading constructor (inlined chain): base vptr 0x141826e68, middle
// 0x1419eade8/+0x20 0x1419eae58 (type 7, +0x29 = 3), final 0x1419eb078/+0x20 0x1419eb0e8 (type 9, +0x29 = 0); the
// type/byte stores happen only with the finish flag. Returns this.
#include "types/hkpListShape.h"
#include "global_names.h"

namespace {
// Struct_140b40090_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b40090_self {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140b40090_self) == 0x28, "Struct_140b40090_self layout");
}
extern "C" char DAT_141826e68[], DAT_1419eade8[], DAT_1419eae58[], DAT_1419eb078[], DAT_1419eb0e8[];

extern "C" hkpListShape* sub_140b40090(hkpListShape* self, int f) {
    *(char**)self = hkpShape_vftable;
    if (f) self->type = 0;
    *(char**)self = hkpShapeCollection_vftable;
    ((Struct_140b40090_self*)self)->unk20 = hkpShapeCollection_vftable_20;
    if (f) {
        self->type = 7;
        self->collectionType = 3;
    }
    *(char**)self = hkpListShape_vftable;
    ((Struct_140b40090_self*)self)->unk20 = hkpListShape_vftable_20;
    if (f) {
        self->type = 9;
        self->collectionType = 0;
    }
    return self;
}
