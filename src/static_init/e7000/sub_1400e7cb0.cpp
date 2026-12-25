// name: InitNiPSysModifierBoolCtlrRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser that builds the NiRTTI for "NiPSysModifierBoolCtlr" via NiRTTI::NiRTTI and retur)
// sub_1400e7cb0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f540 = { "NiPSysModifierBoolCtlr", parent DAT_14331f1b0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1b0[];
extern "C" char DAT_14331f540[];

extern "C" void* sub_1400e7cb0() {
  return NiRTTI_ctor(DAT_14331f540, "NiPSysModifierBoolCtlr", NiPSysModifierCtlr_ms_RTTI);
}
