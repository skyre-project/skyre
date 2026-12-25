// name: NiPSysDragFieldModifier_InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI with name "NiPSysDragFieldModifier" via NiRTTI::NiRTTI)
// sub_1400e77c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f2b8 = { "NiPSysDragFieldModifier", parent DAT_14331f530 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f2b8[];
extern "C" char DAT_14331f530[];

extern "C" void* sub_1400e77c0() {
  return NiRTTI_ctor(DAT_14331f2b8, "NiPSysDragFieldModifier", NiPSysFieldModifier_ms_RTTI);
}
