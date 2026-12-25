// name: NiPSysEmitterCtlr::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI with name "NiPSysEmitterCtlr" and parent, via NiRTTI::NiRTTI)
// sub_1400e74a0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f130 = { "NiPSysEmitterCtlr", parent DAT_14331f1b0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f130[];
extern "C" char DAT_14331f1b0[];

extern "C" void* sub_1400e74a0() {
  return NiRTTI_ctor(NiPSysEmitterCtlr_ms_RTTI, "NiPSysEmitterCtlr", NiPSysModifierCtlr_ms_RTTI);
}
