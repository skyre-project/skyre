// name: NiDirectionalLight::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI for "NiDirectionalLight" via NiRTTI::NiRTTI, returns the rtti)
// sub_1400e5360 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331d838 = { "NiDirectionalLight", parent DAT_14331c660 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c660[];
extern "C" char DAT_14331d838[];

extern "C" void* sub_1400e5360() {
  return NiRTTI_ctor(NiDirectionalLight_ms_RTTI, "NiDirectionalLight", NiLight_ms_RTTI);
}
