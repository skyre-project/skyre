// BSTFreeList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTFreeList.h
#include "types/BSTFreeList.h"
#include "global_names.h"  // global names
extern "C" char DAT_14191c5b8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1419914d0[];
extern "C" char DAT_141b29868[];

// sub_1406bc1a0  name: BSTFreeList<ActorMovementMessageMap<16>::RawMessageHandlerWrapperType>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTFreeList<ActorMovementMessageMap<16>::RawMessageHandlerWrapperType>; the LE vtables of the classes with this slot have it there)
// Scalar deleting dtor for BSTFreeList<ActorMovementMessageMap<16>::RawMessageHandlerWrapperType>: set vptr, optional sized delete (0x18).
BSTFreeList* BSTFreeList::DeletingDtor_ActorMovementMessageMap(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1406bc1a0);
    *((void**)this) = BSTFreeList_ActorMovementMessageMap_16_RawMessageHandlerWrapperType_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18u);
    return this;  // src: GUESS (low)
}

// sub_1409f0290  name: BSTFreeList<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTFreeList@V?$BSTSmartPointer@VDelayFunctor@SkyrimScript@@UBSTSmartPointerIntrusiveRefCount@@@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTFreeList@V?$BSTSmartPointer@VDelayFunctor@SkyrimScript@@UBSTSmartPointerIntrusiveRefCount@@@@)
BSTFreeList* BSTFreeList::DeletingDtor_BSTSmartPointer(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409f0290);
    // Install this class's vtable before any teardown runs.
    *(void**)this = BSTFreeList_SkyrimScript_DelayFunctor_BSTSmartPointerIntrusiveRefCount_vftable;
    // Bit 0 requests freeing the object (size 0x18) after destruction.
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18u);
    return this;  // src: GUESS (low)
}

// sub_1414c8860  name: BSTFreeList<BSScript::Internal::FunctionMessage>::~BSTFreeList  // src: EXE (RTTI ?$BSTFreeList@UFunctionMessage@Internal@BSScript; scalar deleting destructor slot 0 of vtbl_141b29868)
// BSTFreeList<BSScript::Internal::FunctionMessage> scalar deleting dtor: set vtable, optionally free (size 0x18), return this.
BSTFreeList* BSTFreeList::DeletingDtor_FunctionMessage(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(1414c8860);
    *(char**)this = BSTFreeList_BSScript_Internal_FunctionMessage_vftable;
    if ((freeFlag & 1) != 0)  // bit 0 requests freeing the 0x18-byte object
        operator_delete_sized(this, 0x18u);
    return this;  // src: GUESS (low)
}
