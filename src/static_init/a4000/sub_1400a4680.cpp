// name: BSPlayerDistanceCheckController::InitRTTI  // src: GUESS (confidence: medium) (static initialiser passes the class name string and parent RTTI to NiRTTI constructor)
// sub_1400a4680 -- .CRT$XCU static initialiser: NiRTTI object DAT_143244358 = { "BSPlayerDistanceCheckController", parent DAT_14331d780 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143244358[];
extern "C" char DAT_14331d780[];

extern "C" void* sub_1400a4680() {
  return NiRTTI_ctor(BSPlayerDistanceCheckController_ms_RTTI, "BSPlayerDistanceCheckController", NiTimeController_ms_RTTI);
}
