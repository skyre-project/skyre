// DLCPurchased__OpenVisitCreationClubCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DLCPurchased__OpenVisitCreationClubCallback.h
#include "types/DLCPurchased__OpenVisitCreationClubCallback.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418eec28[];

// sub_14095e700  name: DLCPurchased::OpenVisitCreationClubCallback::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IMessageBoxCallback; 17 of 17 other sourced functions in this slot have the name)
// IMessageBoxCallback scalar deleting dtor: set vtable; if (flags & 1) free(this, 0x10); return this
DLCPurchased__OpenVisitCreationClubCallback* DLCPurchased__OpenVisitCreationClubCallback::Destruct_14095e700(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(14095e700);
    *(void**)this = IMessageBoxCallback_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
