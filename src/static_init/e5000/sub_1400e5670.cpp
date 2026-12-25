// name: InitNiFloatsExtraDataRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI named "NiFloatsExtraData" with parent via NiRTTI::NiRTTI tail call)
// sub_1400e5670 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331dab8 = { "NiFloatsExtraData", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d7a0[];
extern "C" char DAT_14331dab8[];

extern "C" void* sub_1400e5670() {
  return NiRTTI_ctor(DAT_14331dab8, "NiFloatsExtraData", NiExtraData_ms_RTTI);
}
