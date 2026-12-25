// name: NiIntegersExtraData::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds the NiRTTI for "NiIntegersExtraData" with parent RTTI via NiRTTI::NiRTTI)
// sub_1400e56e0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331daf0 = { "NiIntegersExtraData", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d7a0[];
extern "C" char DAT_14331daf0[];

extern "C" void* sub_1400e56e0() {
  return NiRTTI_ctor(DAT_14331daf0, "NiIntegersExtraData", NiExtraData_ms_RTTI);
}
