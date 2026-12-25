// name: NiPSysRadialFieldModifier::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI with name "NiPSysRadialFieldModifier" and parent, via NiRTTI::NiRTT)
// sub_1400e7ac0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f458 = { "NiPSysRadialFieldModifier", parent DAT_14331f530 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f458[];
extern "C" char DAT_14331f530[];

extern "C" void* sub_1400e7ac0() {
  return NiRTTI_ctor(DAT_14331f458, "NiPSysRadialFieldModifier", NiPSysFieldModifier_ms_RTTI);
}
