// BSTMessageQueue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTMessageQueue.h
#include "types/BSTMessageQueue.h"
#include <windows.h>
#include "global_names.h"  // global names
struct BSThread;

namespace {
// Struct_14062c390_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062c390_this {
    unsigned char _pad_0[0x58];
    void* waitHandle;                        // 58  src: GUESS (medium)
    char* unk60;                        // 60
};
static_assert(sizeof(Struct_14062c390_this) == 0x68, "Struct_14062c390_this layout");
}

namespace {
// Struct_1411f5490_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f5490_this {
    unsigned char _pad_0[0x10];
    unsigned char messages[0x40];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* unk50;                        // 50
    unsigned char _pad_58[0x818];
    void* bstMessageQueueNiPointerNiAVObjectVtbl;  // 870  src: GUESS (medium)
    unsigned char _pad_878[0x828];
    unsigned char refEntries[0x28];        // 10A0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char refCountedEntries[0x8];         // 10C8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1411f5490_this) == 0x10D0, "Struct_1411f5490_this layout");
}
extern "C" char DAT_14190ac58[];
extern "C" __declspec(dllimport) int CloseHandle(void*);
extern "C" void BSThread_dtor_e3fe0(BSThread* self) noexcept;  // 140ce3fe0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1419140a8[];
extern "C" char DAT_1419914f0[];
extern "C" char DAT_141a057b0[];
extern "C" char DAT_141a99f18[];
extern "C" void ReleaseRefCountedArrayEntries_f7590(void* p);  // 1411f7590
extern "C" void ClearRefEntryArray(void* p);  // 1411f7740
extern "C" void BSTArray_dtor_f7630(void* p);  // 1411f7630
extern "C" char DAT_141ac1130[];
extern "C" char DAT_141b29888[];
extern "C" char DAT_141b29938[];

// sub_14062c390  name: BSTMessageQueue::~BSTMessageQueue  // src: GUESS (confidence: high) (resets vtable, closes handle at +0x58, tail-calls base dtor)
// sub_14062c390: BSTMessageQueue<bgs::saveload::Request> teardown: set vtable, CloseHandle(+0x58), tail-call base dtor.
void BSTMessageQueue::Destruct() {
    SKD_FN(14062c390);
    ((Struct_14062c390_this*)this)->unk60 = BSTMessageQueue_saveload_Request_BSTSmartPointerIntrusiveRefCount_vftable;
    CloseHandle(((Struct_14062c390_this*)this)->waitHandle);
    BSThread_dtor_e3fe0((BSThread*)this);
}

// sub_14062dd60  name: BSTMessageQueue::~BSTMessageQueue  // src: GUESS (confidence: high) (scalar deleting dtor: writes vftable, frees 8-byte object when flags bit0 set)
// sub_14062dd60: scalar deleting dtor for BSTMessageQueue<bgs::saveload::Request>; sets vftable, frees if flag bit0.
BSTMessageQueue* BSTMessageQueue::DeletingDtor_Request(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14062dd60);
    *((void**)this) = BSTMessageQueue_saveload_Request_BSTSmartPointerIntrusiveRefCount_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140661ba0  name: BSTMessageQueue<BSPackedTask>::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTMessageQueue@UBSPackedTask@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTMessageQueue@UBSPackedTask@@)
// sub_140661ba0: BSTMessageQueue<BSPackedTask> scalar deleting dtor (set vftable; if (flags&1) free(this, 8)); returns this.
BSTMessageQueue* BSTMessageQueue::DeletingDtor_BSPackedTask(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140661ba0);
    *(void**)this = BSTMessageQueue_BSPackedTask_vftable;
    // bit 0 set: the deleting variant also frees the 8-byte block
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1409f02c0  name: BSTMessageQueue<BSTSmartPointer<SkyrimScript::DelayFunctor,BSTSmartPointerIntrusiveRefCount> >::`scalar deleting destructor'  // src: LE_MAP (??_G?$BSTMessageQueue@V?$BSTSmartPointer@VDelayFunctor@SkyrimScript@@UBSTSmartPointerIntrusiveRefCount@@@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$BSTMessageQueue@V?$BSTSmartPointer@VDelayFunctor@SkyrimScript@@UBSTSmartPointerIntrusiveRefCount@@@@)
// sub_1409f02c0: scalar deleting dtor for BSTMessageQueue<BSTSmartPointer<DelayFunctor>>; sets vptr, frees self if a2&1.
BSTMessageQueue* BSTMessageQueue::DeletingDtor_DelayFunctor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1409f02c0);
    // Reset the vtable pointer to the BSTMessageQueue vtable before any free.
    *(void**)this = BSTMessageQueue_SkyrimScript_DelayFunctor_BSTSmartPointerIntrusiveRefCount_vftable;
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_140bc3c00  name: BSTMessageQueue<BSTSmartPointer<BSAnimationGraphManager,BSTSmartPointerIntrusiveRefCount> >::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTMessageQueue<BSTSmartPointer<BSAnimationGraphManager,BSTSmartPointerIntrusiveRefCount> >; the LE vtable of the class has the same number of slots and this function there)
// sub_140bc3c00: BSTMessageQueue<BSAnimationGraphManager> scalar deleting dtor (vtbl store, optional free of 8 bytes)
BSTMessageQueue* BSTMessageQueue::DeletingDtor_BSAnimationGraphManager(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140bc3c00);
    // Store the vtable pointer first, then free the object only when bit 0 (delete flag) is set.
    *(void**)this = BSTMessageQueue_BSTSmartPointer_BSAnimationGraphManager_BSTSmartPointerIntrusiveRe_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14116cb60  name: BSTMessageQueue<UIMessage*>::~BSTMessageQueue()  // src: GUESS (confidence: high) (scalar deleting dtor pattern: set vtable, free if bit 0)
// BSTMessageQueue<UIMessage*> scalar deleting dtor: set vtable, optionally free (size 8), return this.
BSTMessageQueue* BSTMessageQueue::DeletingDtor_UIMessage(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14116cb60);
    *(void**)this = BSTMessageQueue_UIMessage_Ptr_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1411f5490  name: BSTMessageQueue::~BSTMessageQueue  // src: GUESS (confidence: medium) (writes the vtable of this class and doesn't return this, so a destructor, goes on to the base's)
// sub_1411f5490: init BSTMessageQueue members at +0x10c8/+0x10a0, set vtables at +0x870/+0x50, tail-call sub_1411f7630(this+0x10)
void BSTMessageQueue::Construct_1411f5490() {
    SKD_FN(1411f5490);
    ReleaseRefCountedArrayEntries_f7590(((Struct_1411f5490_this*)this)->refCountedEntries);
    ClearRefEntryArray(((Struct_1411f5490_this*)this)->refEntries);
    ((Struct_1411f5490_this*)this)->bstMessageQueueNiPointerNiAVObjectVtbl = BSTMessageQueue_NiPointer_NiAVObject_vftable;
    ((Struct_1411f5490_this*)this)->unk50 = BSTMessageQueue_NiPointer_NiAVObject_vftable;
    BSTArray_dtor_f7630(((Struct_1411f5490_this*)this)->messages);
}

// sub_1411f7920  name: BSTMessageQueue<NiPointer<NiAVObject> >::`scalar deleting destructor'  // src: FO4_PDB (BSTMessageQueue<NiPointer<NiAVObject> >::`scalar deleting destructor', vtable sim 0.73)
BSTMessageQueue* BSTMessageQueue::DeletingDtor_NiPointer(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411f7920);
    *(char**)this = BSTMessageQueue_NiPointer_NiAVObject_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_1414c8890  name: BSTMessageQueue<BSScript::Internal::FunctionMessage>::`scalar deleting destructor'  // src: FO4_PDB (BSTMessageQueue<BSScript::Internal::FunctionMessage>::`scalar deleting destructor', vtable sim 0.73)
// BSTMessageQueue<FunctionMessage> scalar deleting thunk: set vtable, optionally free (size 8), return this.
BSTMessageQueue* BSTMessageQueue::DeletingDtor_FunctionMessage(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1414c8890);
    *((void**)this) = BSTMessageQueue_BSScript_Internal_FunctionMessage_vftable;
    if (deleteFlags & 1)  // bit 0 requests freeing the object (size 8)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_1414c88c0  name: BSTMessageQueue<BSScript::Internal::SuspendedStack>::`scalar deleting destructor'  // src: FO4_PDB (BSTMessageQueue<BSScript::Internal::SuspendedStack>::`scalar deleting destructor', vtable sim 0.73)
BSTMessageQueue* BSTMessageQueue::DeletingDtor_SuspendedStack(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1414c88c0);
    // Reset the vtable pointer first, as a destructor does.
    *(void**)this = BSTMessageQueue_BSScript_Internal_SuspendedStack_vftable;
    // Bit 0 requests freeing the object itself (size 8).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
