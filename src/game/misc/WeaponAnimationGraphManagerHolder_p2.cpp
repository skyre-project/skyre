// WeaponAnimationGraphManagerHolder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/WeaponAnimationGraphManagerHolder.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with WeaponAnimationGraphManagerHolder.cpp.
#include "polymorphic_object.h"
#include "types/IAnimationGraphManagerHolder.h"
#include "types/WeaponAnimationGraphManagerHolder.h"
#include <intrin.h>
#include <stdint.h>
extern "C" void BSAnimationGraphManager_RemoveDependentManager_c0fb0(void* a, void* b);  // 140bc0fb0
namespace {
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}

// sub_140556dd0  name: WeaponAnimationGraphManagerHolder::DetachWeaponManagerImpl  // src: LE_MAP (?DetachWeaponManagerImpl@WeaponAnimationGraphManagerHolder@@EAEXAAVIAnimationGraphManagerHolder@@@Z, matched by vtable slot 0x14 of WeaponAnimationGraphManagerHolder)
// sub_140556dd0: acquires two refcounted objects via vfunc +0x10 and calls sub_140bc0fb0
void WeaponAnimationGraphManagerHolder::DetachWeaponManagerImpl(IAnimationGraphManagerHolder* source /* src: GUESS (low) */) {
    SKD_FN(140556dd0);
    RefPtr ownerRef;  // src: GUESS (medium) (filled by source vfunc +0x10)
    RefPtr graphMgrOut;  // src: GUESS (medium) (out param of GetAnimationGraphManagerImpl)
    if (source->GetAnimationGraphManagerImpl(&ownerRef.p)) {
        if (this->GetAnimationGraphManagerImpl(&graphMgrOut.p)) {
            BSAnimationGraphManager_RemoveDependentManager_c0fb0(ownerRef.p, &graphMgrOut.p);
        }
    }
}
