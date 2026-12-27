// NoInitializationPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NoInitializationPolicy.h
#include "types/NoInitializationPolicy.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_14193b9c0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407db130  name: NoInitializationPolicy<BSTSmartPointer<IHandlerFunctor<Actor,BSFixedStringCI>,BSTSmartPointerIntrusiveRefCount>,BSFixedStringCI>::`scalar deleting destructor'  // src: LE_MAP (??_G?$NoInitializationPolicy@V?$BSTSmartPointer@V?$IHandlerFunctor@VActor@@VBSFixedStringCI@@@@UBSTSmartPointerIntrusiveRefCount@@@@VBSFixedStringCI@@@@MAEPAXI@Z, matched by vtable slot 0x0 of ?$NoInitializationPolicy@V?$BSTSmartPointer@V?$IHandlerFunctor@VActor@@VBSFixedStringCI@@@@UBSTSmartPointerIntrusiveRefCount@@@@VBSFixedStringCI@@)
// sub_1407db130: scalar deleting dtor for NoInitializationPolicy<BSTSmartPointer<IHandlerFunctor<Actor>>>; frees 8-byte object when flag bit0 set.
NoInitializationPolicy* NoInitializationPolicy::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407db130);
    // Reset the vtable pointer before the optional free.
    *(char**)this = NoInitializationPolicy_BSFixedStringCI_BSTSmartPointerIntrusiveRefCount_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
