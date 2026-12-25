// name: InitRTTI_BSSplatterExtraData  // src: GUESS (confidence: medium) (CRT$XCU initialiser tail-calls NiRTTI::NiRTTI with name "BSSplatterExtraData" and parent RTTI)
// sub_140012cc0 -- .CRT$XCU static initialiser: NiRTTI object DAT_1431a4fc0 = { "BSSplatterExtraData", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1431a4fc0[];
extern "C" char DAT_14331d7a0[];

extern "C" void* sub_140012cc0() {
  return NiRTTI_ctor(DAT_1431a4fc0, "BSSplatterExtraData", NiExtraData_ms_RTTI);
}
