// BSTStaticFreeList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTStaticFreeList.h
#include "types/BSTStaticFreeList.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_ec880(void*);  // 1409ec880
extern "C" char DAT_1419914e0[];
extern "C" char DAT_1419914d0[];

// sub_1409ecdc0  name: BSTStaticFreeList<SkyrimScript::DelayFunctor,512>::BSTStaticFreeList  // src: EXE (RTTI ?$BSTStaticFreeList@V?$BSTSmartPointer@VDelayFunctor@SkyrimScript@@UBSTSmartPointerIntrusiveRefCount@@@@$0CAA; constructor stores vtbl_1419914e0)
// BSTStaticFreeList<SkyrimScript::DelayFunctor,512> ctor: vtable, static buffer init at +0x18, base vtable.
void** BSTStaticFreeList::Construct_1409ecdc0() {
    SKD_FN(1409ecdc0);
    try {
        // vtable is set first, then the 512-entry buffer at +0x18 is initialised, then the base vtable is restored
        *((void**)this) = BSTStaticFreeList_DelayFunctor_BSTSmartPointerIntrusiveRefCount_512_vftable;
        CRT_EHVectorDestructorIterator((char*)this + 0x18, 0x10, 0x200, EmptyFunction_ec880);
        *((void**)this) = BSTFreeList_SkyrimScript_DelayFunctor_BSTSmartPointerIntrusiveRefCount_vftable;
    } catch (...) {
        throw;
    }
    return (void**)BSTFreeList_SkyrimScript_DelayFunctor_BSTSmartPointerIntrusiveRefCount_vftable;
}
