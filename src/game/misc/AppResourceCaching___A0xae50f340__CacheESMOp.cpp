// AppResourceCaching___A0xae50f340__CacheESMOp: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AppResourceCaching___A0xae50f340__CacheESMOp.h
#include "types/BSResource__CacheDrive__Op.h"
#include "types/AppResourceCaching___A0xae50f340__CacheESMOp.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14190c8a8[];

// sub_14063cce0  name: AppResourceCaching::`anonymous namespace'::CacheESMOp::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSResource::CacheDrive::Op; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// CacheESMOp scalar deleting dtor: set vftable, base dtor, conditional delete(this, 0x48), return this.
AppResourceCaching___A0xae50f340__CacheESMOp* AppResourceCaching___A0xae50f340__CacheESMOp::Destruct_14063cce0(char flags /* src: GUESS (high) */) {
    SKD_FN(14063cce0);
    *((void**)this) = AppResourceCaching_CacheESMOp_vftable;
    ((BSResource__CacheDrive__Op*)this)->Destruct_14063cab0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x48);
    return this;
}
