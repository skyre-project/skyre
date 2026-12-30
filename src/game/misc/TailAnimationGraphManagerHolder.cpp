// TailAnimationGraphManagerHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TailAnimationGraphManagerHolder.h
#include "polymorphic_object.h"
#include "types/BSAnimationGraphManager.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/TailAnimationGraphManagerHolder.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include <new>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405570b0_mgrImpl: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405570b0_mgrImpl {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405570b0_mgrImpl) == 0x10, "Struct_1405570b0_mgrImpl layout");
}

extern "C" void IAnimationGraphManagerHolder_ctor(void*);  // 1405535e0
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSTArrayBase_InitialReserve(void*, void*, unsigned, int);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
extern "C" char vtbl_1418eb7d8[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
namespace {
struct HBase {
    void* vt;
    int a;
    void* b;
    __forceinline HBase() {
        IAnimationGraphManagerHolder_ctor(this);
        a = 0;
        b = 0;
        vt = vtbl_1418eb7d8;
    }
    __forceinline ~HBase() {}
};
struct MyAlloc {
    char b[8];
    __forceinline MyAlloc() { BSTArrayBase_ctor(this); }
    __forceinline ~MyAlloc() { BSTArrayBase_dtor_e0ca0(this); }
};
struct MyArr {
    // BSTArrayHeapAllocator part: data +0, capacity +8 (retail mov r8d, [rdi+8]); the BSTArrayBase size follows at
    // +0x10 (MyAlloc al: retail lea rcx, [rdi+0x10]) -- it was at +0x18 behind a phantom 0x10-byte tail
    char** data;
    unsigned cap;
    unsigned pad;
    __forceinline MyArr() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~MyArr() { BSTArrayHeapAllocator_dtor(this); }
};
static_assert(sizeof(MyArr) == 0x10, "heap allocator part of BSTArray");
struct Holder : HBase {
    MyArr arr;
    MyAlloc al;
    __forceinline Holder(char* src /* src: GUESS (medium) (source holder whose BSTArray is copied) */) {
        {
            AllocFunctor f(&arr);  // src: GUESS (low) (allocator functor for the reserve call)
            *(void**)&f = vtbl_1417e16e8;
            BSTArrayBase_InitialReserve(&al, &f, *(unsigned*)(src + 0x18), 8);
            *(void**)&f = vtbl_1417e1408;
        }
        if (*(unsigned*)(src + 0x18) != 0) {
            char** elem = *(char***)(src + 8);  // src: GUESS (medium) (current source element)
            char** elemEnd = elem + *(unsigned*)(src + 0x18);  // src: GUESS (medium) (one past last source element)
            for (; elem != elemEnd; elem++) {
                AllocFunctor f2(&arr);  // src: GUESS (low) (allocator functor for the per-element slot)
                *(void**)&f2 = vtbl_1417e16e8;
                unsigned slot = BSTArrayBase_AddUninitialized(&al, &f2, arr.cap, 8);  // src: GUESS (medium) (index of the new slot, ~0 on failure)
                *(void**)&f2 = vtbl_1417e1408;
                if (slot != 0xffffffffu) {
                    arr.data[slot] = *elem;
                    if (*elem) _InterlockedIncrement((long*)(*elem + 8));  // take a ref on the copied pointer
                }
            }
        }
    }
};
}
extern "C" void sub_140bc0e70(void* a, void* b, void* c);
extern "C" void BSAnimationGraphManager_RemoveDependentManager(void* a, void* b, void* c);  // 140bc0fc0
extern "C" char DAT_1418eb7d8[];
extern "C" char DAT_1418eb728[];
extern "C" void IAnimationGraphManagerHolder_dtor_53600(void** a);  // 140553600
extern "C" void BSTSmartPointerArray_dtor_57160(long long* self);  // 140557160

// sub_140556e70  name: TailAnimationGraphManagerHolder::TailAnimationGraphManagerHolder  // src: GUESS (confidence: high) (placement-new of Holder; runs base ctor and vtable, copies source BSTArray adding a ref per element)
TailAnimationGraphManagerHolder* TailAnimationGraphManagerHolder::Construct(char* src) {
    SKD_FN(140556e70);
    new (this) Holder(src);
    return this;
}

// sub_140557000  name: TailAnimationGraphManagerHolder::SetManagerAsDependent  // src: LE_MAP (?SetManagerAsDependent@TailAnimationGraphManagerHolder@@EAEXAAVIAnimationGraphManagerHolder@@@Z, matched by vtable slot 0x13 of TailAnimationGraphManagerHolder)
// sub_140557000: cloned from sub_1405570b0 (same instruction shape; address references re-pointed by shapeclone.py)
void TailAnimationGraphManagerHolder::SetManagerAsDependent(void* queryObj /* src: GUESS (low) */) {
    SKD_FN(140557000);
    try {
        BSAnimationGraphManager* queriedObj = 0;  // src: GUESS (medium) [retyped queriedObj -> BSAnimationGraphManager: GUESS (confidence: medium), read off the code]
        void* animGraphMgr = 0;  // src: GUESS (medium)
        if (((IAnimationGraphManagerHolder*)queryObj)->GetAnimationGraphManagerImpl(&queriedObj)) {
            if (this->GetAnimationGraphManagerImpl(&animGraphMgr)) {
                sub_140bc0e70(queriedObj, &animGraphMgr, &this->dependentManagers);
            }
        }
        if (animGraphMgr) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)animGraphMgr + 8), -1) == 1) {
                ((PolymorphicObject*)animGraphMgr)->DeletingDtor(1);
            }
        }
        if (queriedObj) {
            if (_InterlockedExchangeAdd((volatile long*)((char*)queriedObj + 8), -1) == 1) {
                ((PolymorphicObject*)queriedObj)->DeletingDtor(1);
            }
        }
    } catch (...) {
        throw;
    }
}

// sub_1405570b0  name: TailAnimationGraphManagerHolder::DetachWeaponManagerImpl  // src: LE_MAP (?DetachWeaponManagerImpl@TailAnimationGraphManagerHolder@@EAEXAAVIAnimationGraphManagerHolder@@@Z, matched by vtable slot 0x14 of TailAnimationGraphManagerHolder)
void TailAnimationGraphManagerHolder::DetachWeaponManagerImpl(void* queryRef /* src: GUESS (medium) */) {
    SKD_FN(1405570b0);
    try {
        BSAnimationGraphManager* iface = 0;  // src: GUESS (medium) [retyped iface -> BSAnimationGraphManager: GUESS (confidence: medium), read off the code]
        void* mgrImpl = 0;  // src: GUESS (medium)
        if (((IAnimationGraphManagerHolder*)queryRef)->GetAnimationGraphManagerImpl(&iface)) {
            if (this->GetAnimationGraphManagerImpl(&mgrImpl)) {
                BSAnimationGraphManager_RemoveDependentManager(iface, &mgrImpl, &this->dependentManagers);
            }
        }
        if (mgrImpl) {
            if (_InterlockedExchangeAdd((volatile long*)((Struct_1405570b0_mgrImpl*)mgrImpl)->refCount, -1) == 1) {
                ((PolymorphicObject*)mgrImpl)->DeletingDtor(1);
            }
        }
        if (iface) {
            if (_InterlockedExchangeAdd((volatile long*)&iface->_refCount, -1) == 1) {
                ((PolymorphicObject*)iface)->DeletingDtor(1);
            }
        }
    } catch (...) {
        throw;
    }
}

// sub_140557240  name: TailAnimationGraphManagerHolder::`scalar deleting destructor'  // src: LE_MAP (??_GTailAnimationGraphManagerHolder@@UAEPAXI@Z, matched by vtable slot 0x0 of TailAnimationGraphManagerHolder)
TailAnimationGraphManagerHolder* TailAnimationGraphManagerHolder::DeletingDtor(unsigned int flag /* src: GUESS (low) (bit 0 requests free) */) {
    SKD_FN(140557240);
    void** vptrSlot = (void**)this;  // src: GUESS (medium) (points at the vptr; written twice below)
    *vptrSlot = TailAnimationGraphManagerHolder_vftable;
    BSTSmartPointerArray_dtor_57160((long long*)(&this->dependentManagers));
    BSAnimationGraphManager* refHolder = this->WeaponAnimationGraphManagerHolder::animationGraphManager;  // src: GUESS (medium) (object whose refcount at +0x8 is released) [retyped refHolder -> BSAnimationGraphManager: GUESS (confidence: medium), read off the code]
    *vptrSlot = WeaponAnimationGraphManagerHolder_vftable;
    if (refHolder && _InterlockedExchangeAdd((volatile long*)&refHolder->_refCount, -1) == 1)
        ((PolymorphicObject*)refHolder)->DeletingDtor(1);
    IAnimationGraphManagerHolder_dtor_53600(vptrSlot);
    if (flag & 1)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(this, 0x30);
    return this;
}
