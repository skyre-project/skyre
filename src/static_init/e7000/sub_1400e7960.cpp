// name: InitNiPSysGravityFieldModifierRTTI  // src: GUESS (confidence: high) (static initializer passes the "NiPSysGravityFieldModifier" string and parent RTTI to NiRTTI::NiRTTI)
// sub_1400e7960 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f388 = { "NiPSysGravityFieldModifier", parent DAT_14331f530 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f388[];
extern "C" char DAT_14331f530[];

extern "C" void* sub_1400e7960() {
  return NiRTTI_ctor(DAT_14331f388, "NiPSysGravityFieldModifier", NiPSysFieldModifier_ms_RTTI);
}
