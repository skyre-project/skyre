// name: NiBoolInterpController::InitRTTI  // src: GUESS (confidence: high) (CRT$XCU initialiser builds NiRTTI for "NiBoolInterpController" via NiRTTI::NiRTTI)
// sub_1400e7460 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f108 = { "NiBoolInterpController", parent DAT_14331ebe8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ebe8[];
extern "C" char DAT_14331f108[];

extern "C" void* sub_1400e7460() {
  return NiRTTI_ctor(DAT_14331f108, "NiBoolInterpController", NiSingleInterpController_ms_RTTI);
}
