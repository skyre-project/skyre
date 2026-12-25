// name: NiSwitchStringExtraData::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds the NiRTTI for "NiSwitchStringExtraData" with its parent via NiRTTI::NiRT)
// sub_1400e57c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331db78 = { "NiSwitchStringExtraData", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d7a0[];
extern "C" char DAT_14331db78[];

extern "C" void* sub_1400e57c0() {
  return NiRTTI_ctor(DAT_14331db78, "NiSwitchStringExtraData", NiExtraData_ms_RTTI);
}
