// name: BSProceduralLightningController_InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds an RTTI object for "BSProceduralLightningController" with a parent and cal)
// sub_1400e9330 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332fe48 = { "BSProceduralLightningController", parent DAT_14331ddd8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ddd8[];
extern "C" char DAT_14332fe48[];

extern "C" void* sub_1400e9330() {
  return NiRTTI_ctor(BSProceduralLightningController_ms_RTTI, "BSProceduralLightningController", NiInterpController_ms_RTTI);
}
