// HandlerCreationMissPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HandlerCreationMissPolicy.h
#include "types/HandlerCreationMissPolicy.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14193b9b0[];

// sub_1407db100  name: HandlerCreationMissPolicy<BSTSmartPointer<IHandlerFunctor<Actor,BSFixedStringCI>,BSTSmartPointerIntrusiveRefCount>,BSFixedStringCI>::`scalar deleting destructor'  // src: LE_MAP (??_G?$HandlerCreationMissPolicy@V?$BSTSmartPointer@V?$IHandlerFunctor@VActor@@VBSFixedStringCI@@@@UBSTSmartPointerIntrusiveRefCount@@@@VBSFixedStringCI@@@@MAEPAXI@Z, matched by vtable slot 0x0 of ?$HandlerCreationMissPolicy@V?$BSTSmartPointer@V?$IHandlerFunctor@VActor@@VBSFixedStringCI@@@@UBSTSmartPointerIntrusiveRefCount@@@@VBSFixedStringCI@@)
// sub_1407db100: HandlerCreationMissPolicy scalar deleting dtor (set vtable; if (flags&1) sized delete(this,8))
HandlerCreationMissPolicy* HandlerCreationMissPolicy::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407db100);
    // Store the class vtable into the object's first slot.
    *((void**)this) = HandlerCreationMissPolicy_BSFixedStringCI_BSTSmartPointerIntrusiveRefCount_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
