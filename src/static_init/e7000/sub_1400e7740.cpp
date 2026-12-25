// name: NiPSysBoxEmitter::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI for "NiPSysBoxEmitter" with its parent via NiRTTI::NiRTTI)
// sub_1400e7740 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f278 = { "NiPSysBoxEmitter", parent DAT_14331f510 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f278[];
extern "C" char DAT_14331f510[];

extern "C" void* sub_1400e7740() {
  return NiRTTI_ctor(DAT_14331f278, "NiPSysBoxEmitter", NiPSysVolumeEmitter_ms_RTTI);
}
