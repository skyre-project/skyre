// TailAnimationGraphManagerHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TailAnimationGraphManagerHolder.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TailAnimationGraphManagerHolder.cpp.
#include "types/BSAnimationGraphManager.h"
#include "types/TailAnimationGraphManagerHolder.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418eb7d8[];
extern "C" char DAT_1418eb728[];
extern "C" void IAnimationGraphManagerHolder_dtor_53600(void* a);  // 140553600
extern "C" void BSTSmartPointerArray_dtor_57160(void* self);  // 140557160

// sub_140556fa0  name: TailAnimationGraphManagerHolder::~TailAnimationGraphManagerHolder  // src: EXE (stores the vtables TailAnimationGraphManagerHolder -> WeaponAnimationGraphManagerHolder into its object in this order (RTTI))
// sub_140556fa0: derived dtor - vptr fixups, member dtor at +0x18, refcount release of +0x10 holder, tail-call base dtor.
void TailAnimationGraphManagerHolder::Destruct() {
    SKD_FN(140556fa0);
    *(void**)this = TailAnimationGraphManagerHolder_vftable;
    // +0x18 member is a BSTSmartPointerArray; its dtor runs first.
    BSTSmartPointerArray_dtor_57160((long long*)this + 3);
    BSAnimationGraphManager* holder = (BSAnimationGraphManager*)((long long*)this)[2];  // src: GUESS (medium) (+0x10 holder per header comment)
    *(void**)this = WeaponAnimationGraphManagerHolder_vftable;
    // Release the refcounted holder; destroy it when the count drops to zero.
    if (holder && _InterlockedExchangeAdd((volatile long*)&holder->_refCount, -1) == 1)
        ((void (*)(void*, int))(*(const BSAnimationGraphManager_vtbl**)holder)->__vecDelDtor)(holder, 1);
    // Tail-call into the base class dtor.
    IAnimationGraphManagerHolder_dtor_53600(this);
}
