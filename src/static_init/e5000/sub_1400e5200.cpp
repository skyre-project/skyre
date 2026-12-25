// name: NiTimeController::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for "NiTimeController" with parent via NiRTTI::NiRTTI tail call)
// sub_1400e5200 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331d780 = { "NiTimeController", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331d780[];

extern "C" void* sub_1400e5200() {
  return NiRTTI_ctor(NiTimeController_ms_RTTI, "NiTimeController", NiObject_ms_RTTI);
}
