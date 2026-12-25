// name: NiLookAtController::InitRTTI  // src: GUESS (confidence: medium) (CRT XCU initialiser builds NiRTTI for "NiLookAtController" with parent via sub_140ef2640)
// sub_1400e6480 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331eed0 = { "NiLookAtController", parent DAT_14331d780 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d780[];
extern "C" char DAT_14331eed0[];

extern "C" void* sub_1400e6480() {
  return NiRTTI_ctor(NiLookAtController_ms_RTTI, "NiLookAtController", NiTimeController_ms_RTTI);
}
