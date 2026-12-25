// name: StaticInit_BSPortalRTTI  // src: GUESS (confidence: high) (CRT$XCU initializer; builds NiRTTI from "BSPortal" name and parent via NiRTTI::NiRTTI)
// sub_1400e8540 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332e268 = { "BSPortal", parent DAT_14332e258 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14332e258[];
extern "C" char DAT_14332e268[];

extern "C" void* sub_1400e8540() {
  return NiRTTI_ctor(BSPortal_ms_RTTI, "BSPortal", DAT_14332e258);
}
