// name: EffectSetting::~EffectSetting`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// sub_14014c6ac: adjustor thunk (-0x20) to EffectSetting scalar deleting destructor sub_14014c6d0
#include "types/EffectSetting.h"
#include "skd_derived.h"

extern "C" void* EffectSetting_dtor_4c6d0(EffectSetting* self, unsigned int flags);  // 14014c6d0

extern "C" void* sub_14014c6ac(TESFullName* self, unsigned int flags) {
    return EffectSetting_dtor_4c6d0(SKD_DERIVED(EffectSetting, self), flags);
}
