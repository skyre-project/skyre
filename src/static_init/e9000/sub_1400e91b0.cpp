// name: BSPSysMultiTargetEmitterCtlr_InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI with the class name string and parent, tail-calls NiRTTI::NiRTTI)
// sub_1400e91b0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332e418 = { "BSPSysMultiTargetEmitterCtlr", parent DAT_14331f130 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f130[];
extern "C" char DAT_14332e418[];

extern "C" void* sub_1400e91b0() {
  return NiRTTI_ctor(g_strBSPSysMultiTargetEmitterCtlr, "BSPSysMultiTargetEmitterCtlr", NiPSysEmitterCtlr_ms_RTTI);
}
