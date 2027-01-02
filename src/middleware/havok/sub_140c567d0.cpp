// name: hkpMeshShape::hkpMeshShape_140c567d0  // src: EXE (constructor, RTTI: sets the vtable of hkpMeshShape after hkpShape, hkpShapeCollection)
// sub_140c567d0 -- Havok class finish-loading constructor (three-level chain, inlined): base vptr 0x141826e68,
// middle 0x1419eade8/+0x20 0x1419eae58 (type 7, +0x29 = 3), final 0x141a16dc8/+0x20 0x141a16e40; with the finish
// flag, each level sets its type (+0x18 = 0, 7, 0x18) and the final one marks every 0x50-byte child record of the
// array at +0x48 (count +0x50) as loaded (+0x19 = 1) and sets +0x29 = 5. Returns this.
#include "types/hkpMeshShape.h"
#include "types/hkpShapeContainer.h"
#include "global_names.h"

extern "C" char DAT_141826e68[], DAT_1419eade8[], DAT_1419eae58[], DAT_141a16dc8[], DAT_141a16e40[];

extern "C" hkpMeshShape* sub_140c567d0(hkpMeshShape* self, int f) {
    *(char**)self = hkpShape_vftable;
    if (f) self->type = 0;
    *(char**)self = hkpShapeCollection_vftable;
    (*(char **)&static_cast<hkpShapeContainer&>(*(self))) = hkpShapeCollection_vftable_20;
    if (f) {
        self->type = 7;
        self->collectionType = 3;
    }
    *(char**)self = hkpMeshShape_vftable;
    (*(char **)&static_cast<hkpShapeContainer&>(*(self))) = hkpMeshShape_vftable_20;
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
