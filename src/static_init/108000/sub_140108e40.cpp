// name: InitBSClearZNodeRTTI  // src: GUESS (confidence: medium) (static initialiser; constructs NiRTTI for "BSClearZNode" with parent via NiRTTI::NiRTTI tail call)
// sub_140108e40 -- .CRT$XCU static initialiser: NiRTTI object DAT_143698a58 = { "BSClearZNode", parent DAT_14331c4c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c4c8[];
extern "C" char DAT_143698a58[];

extern "C" void* sub_140108e40() {
  return NiRTTI_ctor(DAT_143698a58, "BSClearZNode", NiNode_ms_RTTI);
}
