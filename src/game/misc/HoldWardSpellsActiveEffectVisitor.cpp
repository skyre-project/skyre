// HoldWardSpellsActiveEffectVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HoldWardSpellsActiveEffectVisitor.h
#include "types/Struct_1406c7320.h"
#include "types/HoldWardSpellsActiveEffectVisitor.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "types/EffectSetting.h"
struct AccumulatingValueModifierEffect;
struct ActiveEffect;
struct EffectSetting;
extern "C" float AccumulatingValueModifierEffect_BeginHold(AccumulatingValueModifierEffect* a);  // 1405ba3d0
extern "C" EffectSetting* ActiveEffect_QEffectSetting(ActiveEffect* a);  // 1405bb090
extern "C" char DAT_141840138[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1406c7320  name: HoldWardSpellsActiveEffectVisitor::Accept  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of MagicTarget::ForEachActiveEffectVisitor; the name our header has for it from CommonLib; LE: operator())
// sub_1406c7320: if a2 is non-null, its sub-object at +0xC0 == 0x20 and +0x90 == 0x3F, call sub_1405ba3d0(a2); always returns 1
int HoldWardSpellsActiveEffectVisitor::Accept(Struct_1406c7320* obj /* src: GUESS (low) */) {
    SKD_FN(1406c7320);
    // obj's +0xC0 sub-object is checked via sub_1405bb090; +0x90 holds a type tag (0x3F)
    if (obj && ((EffectSetting*)(ActiveEffect_QEffectSetting((ActiveEffect*)obj)))->data.archetype == 0x20 && obj->unk90 == 0x3F)
        AccumulatingValueModifierEffect_BeginHold((AccumulatingValueModifierEffect*)obj);
    return 1;
}

// sub_1406c7360  name: HoldWardSpellsActiveEffectVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MagicTarget::ForEachActiveEffectVisitor; the LE vtable of the class has the same number of slots and this function there; 7 of 7 other sourced functions in this slot have the name)
HoldWardSpellsActiveEffectVisitor* HoldWardSpellsActiveEffectVisitor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406c7360);
    // Store the vtable pointer first; bit 0 of flags requests the extra call below.
    *(char**)this = MagicTarget_ForEachActiveEffectVisitor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x8);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
