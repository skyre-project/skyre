// name: BSNonUniformScaleExtraData::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI with the class name string and parent RTTI, via NiRTTI::NiRTTI)
// sub_1400e95c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332ff38 = { "BSNonUniformScaleExtraData", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d7a0[];
extern "C" char DAT_14332ff38[];

extern "C" void* sub_1400e95c0() {
  return NiRTTI_ctor(BSNonUniformScaleExtraData_ms_RTTI, "BSNonUniformScaleExtraData", NiExtraData_ms_RTTI);
}
