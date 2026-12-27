// CombatAimControllerBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatAimControllerBase.h
#include "types/NiRefObject.h"
#include "types/CombatAimControllerBase.h"
#include "global_names.h"  // global names
extern "C" char DAT_141944600[];
extern "C" void NiRefObject_dtor_54f30(NiRefObject*);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14080d980  name: CombatAimControllerBase::`scalar deleting destructor'  // src: LE_MAP (??_GCombatAimControllerBase@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatAimControllerBase)
CombatAimControllerBase* CombatAimControllerBase::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14080d980);
    // Install this class's vtable before the base teardown runs.
    *(void**)this = CombatAimControllerBase_vftable;
    NiRefObject_dtor_54f30(this);  // src: GUESS (low)
    // Bit 0 requests freeing the object itself (0x10-byte block).
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
