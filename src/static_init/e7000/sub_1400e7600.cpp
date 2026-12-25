// name: NiPSysMeshUpdateModifier_InitRTTI  // src: GUESS (confidence: medium) (static initializer constructs NiRTTI with name "NiPSysMeshUpdateModifier" and parent via NiRTTI::NiR)
// sub_1400e7600 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f1d8 = { "NiPSysMeshUpdateModifier", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1c8[];
extern "C" char DAT_14331f1d8[];

extern "C" void* sub_1400e7600() {
  return NiRTTI_ctor(NiPSysMeshUpdateModifier_ms_RTTI, "NiPSysMeshUpdateModifier", DAT_14331f1c8);
}
