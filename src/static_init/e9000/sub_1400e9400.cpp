// name: InitBSBoneLODExtraDataRTTI  // src: GUESS (confidence: medium) (static initialiser constructs NiRTTI for "BSBoneLODExtraData" with parent via NiRTTI::NiRTTI)
// sub_1400e9400 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332fe70 = { "BSBoneLODExtraData", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d7a0[];
extern "C" char DAT_14332fe70[];

extern "C" void* sub_1400e9400() {
  return NiRTTI_ctor(DAT_14332fe70, "BSBoneLODExtraData", NiExtraData_ms_RTTI);
}
