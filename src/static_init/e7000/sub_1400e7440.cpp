// name: NiFloatController_RTTIInit  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for "NiFloatController" with parent via NiRTTI::NiRTTI)
// sub_1400e7440 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f0f8 = { "NiFloatController", parent DAT_14331d780 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d780[];
extern "C" char DAT_14331f0f8[];

extern "C" void* sub_1400e7440() {
  return NiRTTI_ctor(DAT_14331f0f8, "NiFloatController", NiTimeController_ms_RTTI);
}
