// name: StaticInit_NiPSysFieldModifierRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser; builds NiRTTI for "NiPSysFieldModifier" with parent via NiRTTI::NiRTTI tail cal)
// sub_1400e7c90 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f530 = { "NiPSysFieldModifier", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1c8[];
extern "C" char DAT_14331f530[];

extern "C" void* sub_1400e7c90() {
  return NiRTTI_ctor(NiPSysFieldModifier_ms_RTTI, "NiPSysFieldModifier", DAT_14331f1c8);
}
