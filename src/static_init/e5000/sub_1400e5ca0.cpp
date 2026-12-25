// name: NiInterpolator::InitializeRTTI  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser; builds NiRTTI from "NiInterpolator" string and parent via NiRTTI::NiRTTI)
// sub_1400e5ca0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ec80 = { "NiInterpolator", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331ec80[];

extern "C" void* sub_1400e5ca0() {
  return NiRTTI_ctor(DAT_14331ec80, "NiInterpolator", NiObject_ms_RTTI);
}
