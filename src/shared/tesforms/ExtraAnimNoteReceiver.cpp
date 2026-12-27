// ExtraAnimNoteReceiver: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraAnimNoteReceiver.h
#include "polymorphic_object.h"
#include "types/BSAnimNoteReceiver.h"
#include "types/ExtraAnimNoteReceiver.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ed510[];
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

// sub_140186070  name: ExtraAnimNoteReceiver::~ExtraAnimNoteReceiver  // src: GUESS (confidence: high) (resets vptr to derived then base, deletes owned +0x10 object via vfunc 0 with flag 1)
// ~ExtraAnimNoteReceiver: release owned +0x10 object (vfunc 0, flag 1), reset vptr to BSExtraData.
void** ExtraAnimNoteReceiver::Destruct() {
    SKD_FN(140186070);
    *(void**)this = ExtraAnimNoteReceiver_vftable;
    BSAnimNoteReceiver* owned = this->receiver;  // src: GUESS (medium)
    if (owned)
        ((void (*)(void*, int))(*(BSAnimNoteReceiver_vtbl**)owned)->vf0)(owned, 1);
    *(void**)this = BSExtraData_vftable;
    return (void**)BSExtraData_vftable;
}

// sub_14018ed70  name: ExtraAnimNoteReceiver::~ExtraAnimNoteReceiver  // src: COMMONLIB (vtable slot 0x0: ~ExtraAnimNoteReceiver() override)
// sub_14018ed70: ExtraAnimNoteReceiver deleting destructor (vtbl reset, release +0x10, conditional sized free)
ExtraAnimNoteReceiver* ExtraAnimNoteReceiver::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14018ed70);
    // first vtbl write: base-class vtable while the member is released
    *((void**)this) = ExtraAnimNoteReceiver_vftable;
    void** owned = (void**)this->receiver;  // src: GUESS (low) (member at +0x10 released via its vtable slot 0)
    if (owned)
        ((PolymorphicObject*)owned)->DeletingDtor(1);
    *((void**)this) = BSExtraData_vftable;
    // bit 0 requests the sized free of the object itself
    if ((freeFlags & 1) != 0)
        operator_delete_sized((void**)this, 0x18);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
