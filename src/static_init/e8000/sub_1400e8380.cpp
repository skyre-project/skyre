// name: BSPSysArrayEmitter::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser passes "BSPSysArrayEmitter" and parent RTTI to NiRTTI::NiRTTI)
// sub_1400e8380 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332e1b0 = { "BSPSysArrayEmitter", parent DAT_14331f510 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f510[];
extern "C" char DAT_14332e1b0[];

extern "C" void* sub_1400e8380() {
  return NiRTTI_ctor(BSPSysArrayEmitter_ms_RTTI, "BSPSysArrayEmitter", NiPSysVolumeEmitter_ms_RTTI);
}
