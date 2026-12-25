// name: BSNodeReferences_RTTIInit  // src: GUESS (confidence: medium) (CRT$XCU initialiser; builds NiRTTI for "BSNodeReferences" with parent via NiRTTI::NiRTTI)
// sub_1400e9420 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332fea0 = { "BSNodeReferences", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14332fea0[];

extern "C" void* sub_1400e9420() {
  return NiRTTI_ctor(DAT_14332fea0, "BSNodeReferences", NiObject_ms_RTTI);
}
