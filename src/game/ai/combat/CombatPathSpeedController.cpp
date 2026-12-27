// CombatPathSpeedController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathSpeedController.h
#include "types/NiRefObject.h"
#include "types/CombatPathSpeedController.h"
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void NiRefObject_dtor_54f30(NiRefObject*);  // 140854f30

// sub_140888790  name: CombatPathSpeedController::`scalar deleting destructor'  // src: LE_MAP (??_GCombatPathSpeedController@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// sub_140888790: scalar deleting destructor (base dtor, then optional operator delete(this,16) when flag bit 0 set)
CombatPathSpeedController* CombatPathSpeedController::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140888790);
    NiRefObject_dtor_54f30(this);
    // bit 0 of flags requests freeing the 16-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 16);
    return this;
}
