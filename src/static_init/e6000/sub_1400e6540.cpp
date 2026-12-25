// name: NiRollController::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI "NiRollController" with parent via NiRTTI::NiRTTI)
// sub_1400e6540 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ef30 = { "NiRollController", parent DAT_14331f0f8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ef30[];
extern "C" char DAT_14331f0f8[];

extern "C" void* sub_1400e6540() {
  return NiRTTI_ctor(NiRollController_ms_RTTI, "NiRollController", DAT_14331f0f8);
}
