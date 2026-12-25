// name: NiInterpController::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU static initialiser; builds NiRTTI for "NiInterpController" with a parent via NiRTTI::NiRTTI)
// sub_1400e5aa0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ddd8 = { "NiInterpController", parent DAT_14331d780 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d780[];
extern "C" char DAT_14331ddd8[];

extern "C" void* sub_1400e5aa0() {
  return NiRTTI_ctor(NiInterpController_ms_RTTI, "NiInterpController", NiTimeController_ms_RTTI);
}
