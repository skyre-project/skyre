// name: EffectItem::EffectItem  // src: FO4_PDB (order: between 140147f80 and 1401483b0; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 51, here 50)
// Makes an empty magic effect entry.
#include "types/_nested.h"

extern "C" void TESCondition_ctor(clib::TESCondition* self);  // 1404a67f0: TESCondition::TESCondition

extern "C" clib::Effect* sub_140148340(clib::Effect* self) {
    self->effectItem = {};
    self->baseEffect = nullptr;
    self->cost = 0.0f;
    TESCondition_ctor(&self->conditions);
    self->effectItem = {};  // retail clears it a second time, in the constructor's body
    return self;
}
