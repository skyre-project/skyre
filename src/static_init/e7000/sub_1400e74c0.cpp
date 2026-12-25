// name: InitRTTI_NiPSysGravityModifier  // src: GUESS (confidence: medium) (static initializer passes "NiPSysGravityModifier" and parent RTTI to NiRTTI::NiRTTI on a global)
// sub_1400e74c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f140 = { "NiPSysGravityModifier", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f140[];
extern "C" char DAT_14331f1c8[];

extern "C" void* sub_1400e74c0() {
  return NiRTTI_ctor(NiPSysGravityModifier_ms_RTTI, "NiPSysGravityModifier", DAT_14331f1c8);
}
