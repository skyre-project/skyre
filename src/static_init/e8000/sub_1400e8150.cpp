// name: BSTempNodeManager::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser building NiRTTI for "BSTempNodeManager" with a parent, tail-calling NiRTTI::NiRT)
// sub_1400e8150 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332de20 = { "BSTempNodeManager", parent DAT_14331c4c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c4c8[];
extern "C" char DAT_14332de20[];

extern "C" void* sub_1400e8150() {
  return NiRTTI_ctor(DAT_14332de20, "BSTempNodeManager", NiNode_ms_RTTI);
}
