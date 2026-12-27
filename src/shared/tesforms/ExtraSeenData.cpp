// ExtraSeenData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraSeenData.h
#include "polymorphic_object.h"
#include "types/SeenData.h"
#include "types/ExtraSeenData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f80[];
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140156370  name: ExtraSeenData::~ExtraSeenData  // src: GUESS (confidence: high) (vptr set then reset to BSExtraData base, optional virtual delete of +0x10 member)
// sub_140156370: ExtraSeenData dtor body (vptr set, optional virtual delete of +0x10 member, reset to BSExtraData vptr).
void* ExtraSeenData::Destruct() {
    SKD_FN(140156370);
    ((void**)this)[0] = ExtraSeenData_vftable;
    SeenData* member = (SeenData*)((void**)this)[2];  // src: GUESS (medium) — held at +0x10, deleted if non-null
    if (member)
        ((PolymorphicObject*)member)->DeletingDtor(1);
    ((void**)this)[0] = BSExtraData_vftable;
    return BSExtraData_vftable;
}

// sub_140156510  name: ExtraSeenData::~ExtraSeenData  // src: COMMONLIB (vtable slot 0x0: ~ExtraSeenData() override)
// ExtraSeenData deleting dtor: reset vtables, release +0x10 via vslot0, optionally free self.
ExtraSeenData* ExtraSeenData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140156510);
    char** self = (char**)this;  // src: GUESS (high) object being destroyed
    *self = ExtraSeenData_vftable;  // vtable set to the base-class table first
    SeenData* heldObject = (SeenData*)self[2];  // src: GUESS (medium) member at +0x10, released before the final vtable write
    if (heldObject)
        ((void (*)(void*, int))(*(SeenData_vtbl**)heldObject)->vf0)(heldObject, 1);  // virtual slot 0: release call
    *self = BSExtraData_vftable;  // final vtable for this class
    if (flags & 1)  // deleting-dtor bit: free the object
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x18);
    return this;  // src: GUESS (low) returns this pointer as the deleting-dtor convention
}
