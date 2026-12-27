// ExtraRoom: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraRoom.h
#include "types/BSMultiBoundRoom.h"
#include "types/ExtraRoom.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017d980  name: ExtraRoom::~ExtraRoom  // src: COMMONLIB (vtable slot 0x0: ~ExtraRoom() override)
// sub_14017d980: destructor body for a BSExtraData-like object (release +0x10 refcounted ptr, set vptr, optional free of 0x18 bytes)
ExtraRoom* ExtraRoom::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(14017d980);
    try {
        BSMultiBoundRoom* refCounted = this->room;  // src: GUESS (medium) (refcounted ptr at +0x10)
        if (refCounted && _InterlockedExchangeAdd((volatile long*)refCounted + 2, -1) == 1)  // last reference dropped
            refCounted->DeleteThis();
        *(void**)this = BSExtraData_vftable;
        if ((freeMemory & 1) != 0)  // bit 0 requests freeing the 0x18-byte block
            operator_delete_sized(this, 0x18);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}
