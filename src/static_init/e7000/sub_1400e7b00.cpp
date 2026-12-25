// name: NiPSysRotationModifier::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI with name "NiPSysRotationModifier" and parent, via NiRTTI::NiRTTI)
// sub_1400e7b00 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f478 = { "NiPSysRotationModifier", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1c8[];
extern "C" char DAT_14331f478[];

extern "C" void* sub_1400e7b00() {
  return NiRTTI_ctor(NiPSysRotationModifier_ms_RTTI, "NiPSysRotationModifier", DAT_14331f1c8);
}
