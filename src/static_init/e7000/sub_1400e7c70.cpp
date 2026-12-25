// name: Init_NiPSysModifierFloatCtlr_RTTI  // src: GUESS (confidence: medium) (XCU static initialiser; calls NiRTTI::NiRTTI with the "NiPSysModifierFloatCtlr" name and parent RTTI)
// sub_1400e7c70 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f520 = { "NiPSysModifierFloatCtlr", parent DAT_14331f1b0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1b0[];
extern "C" char DAT_14331f520[];

extern "C" void* sub_1400e7c70() {
  return NiRTTI_ctor(DAT_14331f520, "NiPSysModifierFloatCtlr", NiPSysModifierCtlr_ms_RTTI);
}
