// name: BSFaceGenNiNode_InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI named "BSFaceGenNiNode" with a parent, via NiRTTI::NiRTTI)
// sub_1400806d0 -- .CRT$XCU static initialiser: NiRTTI object DAT_1431e76d8 = { "BSFaceGenNiNode", parent DAT_14331c4c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1431e76d8[];
extern "C" char DAT_14331c4c8[];

extern "C" void* sub_1400806d0() {
  return NiRTTI_ctor(BSFaceGenNiNode_ms_RTTI, "BSFaceGenNiNode", NiNode_ms_RTTI);
}
