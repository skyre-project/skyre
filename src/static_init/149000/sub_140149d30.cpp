// name: EffectSetting::EffectSetting  // src: FO4_PDB (EffectSetting::EffectSetting, confidence: high; stands at the same place in 2 paired functions; 3 neighbours of the same source file paired; size 1.91; callees same 7, other 0)
// sub_140149d30 -- EffectSetting::EffectSetting(): TESForm + TESFullName + menu-display +
// keyword components, 4 vtables, EffectSettingData defaults, array/string/condition members,
// formType 0x12.
#include "effect_setting_layout.h"

extern "C" EffectSettingT* sub_140149d30(EffectSettingT* self) {
    __assume(self != 0);
    return new (self) EffectSettingT();
}
