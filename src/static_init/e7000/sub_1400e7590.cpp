// name: NiPSysEmitter::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds the NiRTTI for "NiPSysEmitter" with its parent via NiRTTI::NiRTTI)
// sub_1400e7590 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f1a0 = { "NiPSysEmitter", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1a0[];
extern "C" char DAT_14331f1c8[];

extern "C" void* sub_1400e7590() {
  return NiRTTI_ctor(NiPSysEmitter_ms_RTTI, "NiPSysEmitter", DAT_14331f1c8);
}
