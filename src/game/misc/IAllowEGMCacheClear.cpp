// IAllowEGMCacheClear: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IAllowEGMCacheClear.h
#include "types/IAllowEGMCacheClear.h"
#include "global_names.h"  // global names
extern "C" char DAT_14192a340[];
extern "C" void* DAT_143245330;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407694c0  name: IAllowEGMCacheClear::`scalar deleting destructor'  // src: LE_MAP (??_GIAllowEGMCacheClear@@UAEPAXI@Z, matched by vtable slot 0x0 of IAllowEGMCacheClear)
// Sets IAllowEGMCacheClear vptr, clears global, conditionally calls sub_1415a743c(this, 8); returns this.
IAllowEGMCacheClear* IAllowEGMCacheClear::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407694c0);
    *((void**)this) = IAllowEGMCacheClear_vftable;
    TESObjectREFR_GetOrCreateActorSingleton_static_ptr = 0;
    // bit 0 of flags requests the extra call on the object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
