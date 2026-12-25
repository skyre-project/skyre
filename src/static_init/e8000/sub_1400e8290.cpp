// name: BSRangeNode::InitRTTI  // src: GUESS (confidence: high) (static initializer builds NiRTTI from the string "BSRangeNode" plus a parent RTTI)
// sub_1400e8290 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332df48 = { "BSRangeNode", parent DAT_14332ff50 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14332df48[];
extern "C" char DAT_14332ff50[];

extern "C" void* sub_1400e8290() {
  return NiRTTI_ctor(DAT_14332df48, "BSRangeNode", BSNiNode_ms_RTTI);
}
