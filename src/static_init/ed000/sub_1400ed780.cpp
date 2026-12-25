// name: bhkExtraData::InitRTTI  // src: GUESS (confidence: medium) (static initialiser calls NiRTTI::NiRTTI on a static object named "bhkExtraData" with a parent)
// sub_1400ed780 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338ae8 = { "bhkExtraData", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d7a0[];
extern "C" char DAT_143338ae8[];

extern "C" void* sub_1400ed780() {
  return NiRTTI_ctor(bhkExtraData_ms_RTTI, "bhkExtraData", NiExtraData_ms_RTTI);
}
