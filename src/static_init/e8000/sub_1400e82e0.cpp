// name: StaticInit_BSBlastNodeRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds NiRTTI for "BSBlastNode" with parent via NiRTTI::NiRTTI tail call)
// sub_1400e82e0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332e180 = { "BSBlastNode", parent DAT_14332df48 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14332df48[];
extern "C" char DAT_14332e180[];

extern "C" void* sub_1400e82e0() {
  return NiRTTI_ctor(BSBlastNode_ms_RTTI, "BSBlastNode", DAT_14332df48);
}
