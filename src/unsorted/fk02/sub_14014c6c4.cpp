// name: EffectSetting::~EffectSetting`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~BGSKeywordForm() override)
// sub_14014c6c4 — adjustor thunk (-0x40) to EffectSetting deleting destructor (sub_14014c6d0)
#include "types/EffectSetting.h"
#include "skd_derived.h"

extern "C" void* EffectSetting_dtor_4c6d0(EffectSetting* self, unsigned int flags);  // 14014c6d0

extern "C" void* sub_14014c6c4(BGSKeywordForm* self, unsigned int flags) {
    return EffectSetting_dtor_4c6d0(SKD_DERIVED(EffectSetting, self), flags);
}
