// HUDObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HUDObject.h
#include "types/HUDObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_141976788[];
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14093ba60  name: HUDObject::Teardown  // src: GUESS (confidence: medium) (vptr reset, flagged handle release, virtual +0x228 call)
// HUDObject-style teardown: reset vptr, release flagged +0x10 handle, virtual-call +0x228 on +8.
long long HUDObject::Teardown() {
    SKD_FN(14093ba60);
    try {
        *(void**)this = HUDObject_vftable;
        s64 flagBits = this->root.type >> 6;  // src: GUESS (low)
        if (this->root.type & 0x40) {
            // flagged handle at +0x10 is released through the ObjectRelease helper
            GFxValue_ObjectInterface_ObjectRelease(this->root.objectInterface, &this->root, (int*)this->root.value);
            this->root.objectInterface = 0;
        }
        void* handle = this->view;  // src: GUESS (medium)
        if (handle)
            return (*(long long (**)(void*))(*(char**)handle + 0x228))(handle);
        return flagBits;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14093c120  name: HUDObject::~HUDObject  // src: COMMONLIB (vtable slot 0x0: virtual ~HUDObject())
// sub_14093c120: scalar deleting destructor wrapper (dtor, then optional free of 0x28 bytes); returns this.
HUDObject* HUDObject::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(14093c120);
    this->Teardown();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}
