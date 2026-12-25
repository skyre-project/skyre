// name: NiTransformController::InitRTTI  // src: GUESS (confidence: medium) (static initializer constructs NiRTTI for "NiTransformController" with parent via NiRTTI::NiRTTI)
// sub_1400e5c30 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ec58 = { "NiTransformController", parent DAT_14331ebe8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ebe8[];
extern "C" char DAT_14331ec58[];

extern "C" void* sub_1400e5c30() {
  return NiRTTI_ctor(NiTransformController_ms_RTTI, "NiTransformController", NiSingleInterpController_ms_RTTI);
}
