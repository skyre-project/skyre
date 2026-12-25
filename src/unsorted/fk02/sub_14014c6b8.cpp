// name: EffectSetting::~EffectSetting`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: ~BGSMenuDisplayObject() override)
// Adjustor thunk (-0x30) for EffectSettingObj scalar deleting destructor (sub_14014c6d0).
#include "types/EffectSetting.h"
#include "skd_derived.h"

struct EffectSettingObj;

extern "C" void* EffectSetting_dtor_4c6d0(EffectSetting* self, unsigned int flags);  // 14014c6d0

extern "C" void* sub_14014c6b8(BGSMenuDisplayObject* self, unsigned int flags) {
    return EffectSetting_dtor_4c6d0(SKD_DERIVED(EffectSetting, self), flags);
}
