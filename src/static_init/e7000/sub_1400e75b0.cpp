// name: NiPSysModifierCtlr::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI named "NiPSysModifierCtlr" with parent via sub_140ef2640)
// sub_1400e75b0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f1b0 = { "NiPSysModifierCtlr", parent DAT_14331ebe8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ebe8[];
extern "C" char DAT_14331f1b0[];

extern "C" void* sub_1400e75b0() {
  return NiRTTI_ctor(NiPSysModifierCtlr_ms_RTTI, "NiPSysModifierCtlr", NiSingleInterpController_ms_RTTI);
}
