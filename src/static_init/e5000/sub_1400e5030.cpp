// name: NiLight::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for "NiLight" with parent via NiRTTI::NiRTTI)
// sub_1400e5030 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331c660 = { "NiLight", parent DAT_14331c4a8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c4a8[];
extern "C" char DAT_14331c660[];

extern "C" void* sub_1400e5030() {
  return NiRTTI_ctor(NiLight_ms_RTTI, "NiLight", NiAVObject_ms_RTTI);
}
