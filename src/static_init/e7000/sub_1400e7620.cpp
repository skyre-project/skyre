// name: InitNiPSysUpdateCtlrRTTI  // src: GUESS (confidence: high) (static initialiser builds NiRTTI with name string "NiPSysUpdateCtlr" and parent, tail-calls NiRTTI::)
// sub_1400e7620 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f1e8 = { "NiPSysUpdateCtlr", parent DAT_14331d780 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d780[];
extern "C" char DAT_14331f1e8[];

extern "C" void* sub_1400e7620() {
  return NiRTTI_ctor(NiPSysUpdateCtlr_ms_RTTI, "NiPSysUpdateCtlr", NiTimeController_ms_RTTI);
}
