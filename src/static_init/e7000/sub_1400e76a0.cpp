// name: NiPSysAirFieldModifier_InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initializer builds NiRTTI from the name "NiPSysAirFieldModifier" and a parent via NiRTTI::Ni)
// sub_1400e76a0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f228 = { "NiPSysAirFieldModifier", parent DAT_14331f530 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f228[];
extern "C" char DAT_14331f530[];

extern "C" void* sub_1400e76a0() {
  return NiRTTI_ctor(NiPSysAirFieldModifier_ms_RTTI, "NiPSysAirFieldModifier", NiPSysFieldModifier_ms_RTTI);
}
