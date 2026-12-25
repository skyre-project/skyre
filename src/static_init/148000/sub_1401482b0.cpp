// name: Effect::Effect  // src: GUESS (confidence: high) (sets the effect setting, magnitude, area and duration of an Effect and has its cost computed)
// Builds a magic effect entry from its setting and numbers.
#include "types/_nested.h"
#include "types/EffectSetting.h"

extern "C" void TESCondition_ctor(clib::TESCondition* self);  // 1404a67f0: TESCondition::TESCondition
extern "C" void EffectItem_RecalculateRawCost(clib::Effect* self);  // 140148bf0: Effect::UpdateCost

extern "C" clib::Effect* sub_1401482b0(clib::Effect* self, EffectSetting* setting, float magnitude, int duration, int area) {
    self->effectItem = {};
    self->baseEffect = nullptr;
    self->cost = 0.0f;
    TESCondition_ctor(&self->conditions);

    self->baseEffect = setting;
    EffectItem_RecalculateRawCost(self);
    self->effectItem.area = area;
    self->effectItem.duration = duration;
    self->effectItem.magnitude = magnitude;
    EffectItem_RecalculateRawCost(self);
    return self;
}
