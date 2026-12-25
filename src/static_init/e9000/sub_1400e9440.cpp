// name: BSReference_InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI named "BSReference" via NiRTTI::NiRTTI, returns the rtti object)
// sub_1400e9440 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332fe90 = { "BSReference", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14332fe90[];

extern "C" void* sub_1400e9440() {
  return NiRTTI_ctor(DAT_14332fe90, "BSReference", NiObject_ms_RTTI);
}
