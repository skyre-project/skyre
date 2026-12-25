// name: BGSDecalNode_RTTIInit  // src: GUESS (confidence: medium) (static initializer passes "BGSDecalNode" and a parent RTTI to NiRTTI::NiRTTI)
// sub_1400103b0 -- .CRT$XCU static initialiser: NiRTTI object DAT_1421a3e10 = { "BGSDecalNode", parent DAT_14331c4c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1421a3e10[];
extern "C" char DAT_14331c4c8[];

extern "C" void* sub_1400103b0() {
  return NiRTTI_ctor(g_BGSDecalManager_InitializeNonSkinnedDecal_data, "BGSDecalNode", NiNode_ms_RTTI);
}
