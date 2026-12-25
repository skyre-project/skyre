// name: NiPSysModifier::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds the NiRTTI object for "NiPSysModifier" with its parent via NiRTTI::NiRTTI)
// sub_1400e75e0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f1c8 = { "NiPSysModifier", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331f1c8[];

extern "C" void* sub_1400e75e0() {
  return NiRTTI_ctor(DAT_14331f1c8, "NiPSysModifier", NiObject_ms_RTTI);
}
