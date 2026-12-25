// name: NiPSysVolumeEmitter::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser building an NiRTTI for "NiPSysVolumeEmitter" with parent via NiRTTI::NiRTTI)
// sub_1400e7c50 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f510 = { "NiPSysVolumeEmitter", parent DAT_14331f1a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1a0[];
extern "C" char DAT_14331f510[];

extern "C" void* sub_1400e7c50() {
  return NiRTTI_ctor(NiPSysVolumeEmitter_ms_RTTI, "NiPSysVolumeEmitter", NiPSysEmitter_ms_RTTI);
}
