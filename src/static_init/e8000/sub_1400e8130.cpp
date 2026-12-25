// name: InitBSTempNodeRTTI  // src: GUESS (confidence: medium) (static initialiser passes "BSTempNode" and a parent RTTI to NiRTTI constructor)
// sub_1400e8130 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332de30 = { "BSTempNode", parent DAT_14331c4c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c4c8[];
extern "C" char DAT_14332de30[];

extern "C" void* sub_1400e8130() {
  return NiRTTI_ctor(BSTempNode_ms_RTTI, "BSTempNode", NiNode_ms_RTTI);
}
