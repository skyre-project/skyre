// name: NiPointLight::InitRTTI  // src: GUESS (confidence: high) (static initializer builds NiRTTI with name "NiPointLight" and parent DAT_14331c660 via NiRTTI::NiRTT)
// sub_1400e52d0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331d7f0 = { "NiPointLight", parent DAT_14331c660 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c660[];
extern "C" char DAT_14331d7f0[];

extern "C" void* sub_1400e52d0() {
  return NiRTTI_ctor(NiPointLight_ms_RTTI, "NiPointLight", NiLight_ms_RTTI);
}
