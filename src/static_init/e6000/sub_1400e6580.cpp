// name: NiSequence_InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI named "NiSequence" with parent via NiRTTI ctor)
// sub_1400e6580 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ef50 = { "NiSequence", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331ef50[];

extern "C" void* sub_1400e6580() {
  return NiRTTI_ctor(NiSequence_ms_RTTI, "NiSequence", NiObject_ms_RTTI);
}
