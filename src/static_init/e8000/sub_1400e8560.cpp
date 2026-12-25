// name: BSPortalSharedNode_InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for "BSPortalSharedNode" with parent via NiRTTI::NiRTTI)
// sub_1400e8560 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332e278 = { "BSPortalSharedNode", parent DAT_14331c4c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c4c8[];
extern "C" char DAT_14332e278[];

extern "C" void* sub_1400e8560() {
  return NiRTTI_ctor(BSPortalSharedNode_ms_RTTI, "BSPortalSharedNode", NiNode_ms_RTTI);
}
