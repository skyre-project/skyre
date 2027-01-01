// name: ConcreteFormFactory<EffectSetting,18>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
#include "new_object.h"

MADE_BY(EffectSetting, 0x198, 140149d30);

struct EffectSettingT;
// Makes one EffectSetting.
extern "C" EffectSettingT* sub_140149bc0(void* factory) throw(...) {
    return (EffectSettingT*)new made::EffectSetting;
}
