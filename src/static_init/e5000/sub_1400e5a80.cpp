// name: BSMultiTargetTreadTransfController::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI from the class-name string and parent RTTI via NiRTTI::NiRTTI)
// sub_1400e5a80 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ddc8 = { "BSMultiTargetTreadTransfController", parent DAT_14331ddd8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ddc8[];
extern "C" char DAT_14331ddd8[];

extern "C" void* sub_1400e5a80() {
  return NiRTTI_ctor(BSMultiTargetTreadTransfController_ms_RTTI, "BSMultiTargetTreadTransfController", NiInterpController_ms_RTTI);
}
