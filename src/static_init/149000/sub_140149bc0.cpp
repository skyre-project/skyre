// name: ConcreteFormFactory<EffectSetting,18>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140149bc0: lazy-init MM singleton, allocate 0x198-byte object, construct via sub_140149d30 (or return null)
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
struct EffectSettingT;
extern "C" EffectSettingT* EffectSetting_ctor(EffectSettingT* self);  // 140149d30

extern "C" EffectSettingT* sub_140149bc0() {
  try {
    void* p = MemoryManager::Instance().Allocate(0x198, 0, false);
    if (p)
      return EffectSetting_ctor((EffectSettingT*)p);
    return 0;
  } catch (...) {
    throw;
  }
}
