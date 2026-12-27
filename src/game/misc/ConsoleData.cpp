// ConsoleData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConsoleData.h
#include "polymorphic_object.h"
#include "types/NiBinaryStream.h"
#include "types/ConsoleData.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_14098dc90_ownedMember: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14098dc90_ownedMember;
extern "C" char DAT_141984818[];
extern "C" char DAT_1418eec18[];
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14098d520  name: ConsoleData::~ConsoleData  // src: COMMONLIB (vtable slot 0x0: ~ConsoleData() override)
// sub_14098d520: scalar deleting dtor for ConsoleData/IUIMessageData; frees 0x30-byte object when a2&1.
ConsoleData* ConsoleData::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14098d520);
    BSString* child = this->str;  // src: GUESS (medium) (field at 0x10, destroyed first)
    (*(void**)(this)) = ConsoleData_vftable;  // reset vtable to base during teardown
    if (child) {
        FreeBlockAndNull(child);
        operator_delete_sized(child, 0x10);
    }
    NiBinaryStream* member = this->file;  // src: GUESS (medium) (field at 0x20, released via its own dtor)
    if (member)
        ((void (*)(void*, int))(*(const NiBinaryStream_vtbl**)(member))->__vecDelDtor)(member, 1);
    (*(void**)(this)) = IUIMessageData_vftable;  // final vtable for this class
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x30);  // delete flag: free 0x30-byte object
    return this;  // src: GUESS (low)
}

// sub_14098dc90  name: ConsoleData::~ConsoleData  // src: GUESS (confidence: medium) (resets vtable to IUIMessageData, frees member at +0x10 and releases object at +0x20, per the comment)
// ConsoleData deleting-chain teardown: frees member at +0x10, releases object at +0x20, resets vtable to IUIMessageData.
void* ConsoleData::Destruct() {
    SKD_FN(14098dc90);
    Opaque_14098dc90_ownedMember* ownedMember = (Opaque_14098dc90_ownedMember*)((void**)this)[2];  // src: GUESS (medium) (member freed at +0x10)
    ((void**)this)[0] = ConsoleData_vftable;
    if (ownedMember) {
        FreeBlockAndNull(ownedMember);
        operator_delete_sized(ownedMember, 0x10);
    }
    void** ownedObject = (void**)((void**)this)[4];  // src: GUESS (medium) (object released at +0x20)
    if (ownedObject)
        ((PolymorphicObject*)ownedObject)->DeletingDtor(1);
    ((void**)this)[0] = IUIMessageData_vftable;
    return IUIMessageData_vftable;
}
