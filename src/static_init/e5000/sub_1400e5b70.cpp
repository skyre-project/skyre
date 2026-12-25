// name: NiSingleInterpController::InitRTTI  // src: GUESS (confidence: high) (static initialiser in .CRT$XCU that tail-calls NiRTTI ctor with the "NiSingleInterpController" name )
// sub_1400e5b70 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ebe8 = { "NiSingleInterpController", parent DAT_14331ddd8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ddd8[];
extern "C" char DAT_14331ebe8[];

extern "C" void* sub_1400e5b70() {
  return NiRTTI_ctor(NiSingleInterpController_ms_RTTI, "NiSingleInterpController", NiInterpController_ms_RTTI);
}
