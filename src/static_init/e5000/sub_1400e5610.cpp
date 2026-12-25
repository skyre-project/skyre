// name: NiBSPNode_InitRTTI  // src: GUESS (confidence: medium) (static initialiser passes "NiBSPNode" and a parent RTTI to NiRTTI::NiRTTI on a global)
// sub_1400e5610 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331da88 = { "NiBSPNode", parent DAT_14331c4c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c4c8[];
extern "C" char DAT_14331da88[];

extern "C" void* sub_1400e5610() {
  return NiRTTI_ctor(DAT_14331da88, "NiBSPNode", NiNode_ms_RTTI);
}
