// name: BSSimpleScaleController_RTTIInit  // src: GUESS (confidence: high) (static initializer builds NiRTTI named "BSSimpleScaleController" via NiRTTI::NiRTTI)
// sub_1400a46a0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143244368 = { "BSSimpleScaleController", parent DAT_14331d780 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143244368[];
extern "C" char DAT_14331d780[];

extern "C" void* sub_1400a46a0() {
  return NiRTTI_ctor(BSSimpleScaleController_ms_RTTI, "BSSimpleScaleController", NiTimeController_ms_RTTI);
}
