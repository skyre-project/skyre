// name: BSDecalPlacementVectorExtraData_InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI with the class name string and parent RTTI via NiRTTI::NiRTTI)
// sub_1400e9460 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332feb0 = { "BSDecalPlacementVectorExtraData", parent DAT_14331dae0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331dae0[];
extern "C" char DAT_14332feb0[];

extern "C" void* sub_1400e9460() {
  return NiRTTI_ctor(DAT_14332feb0, "BSDecalPlacementVectorExtraData", NiIntegerExtraData_ms_RTTI);
}
