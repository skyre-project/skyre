// name: NiMultiTargetTransformController::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds the NiRTTI for "NiMultiTargetTransformController" with a parent RTTI and )
// sub_1400e5a60 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ddb8 = { "NiMultiTargetTransformController", parent DAT_14331ddd8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ddb8[];
extern "C" char DAT_14331ddd8[];

extern "C" void* sub_1400e5a60() {
  return NiRTTI_ctor(NiMultiTargetTransformController_ms_RTTI, "NiMultiTargetTransformController", NiInterpController_ms_RTTI);
}
