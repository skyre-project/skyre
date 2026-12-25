// name: NiPSysCylinderEmitter::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser that builds the NiRTTI for "NiPSysCylinderEmitter" via NiRTTI::NiRTTI)
// sub_1400e7550 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f180 = { "NiPSysCylinderEmitter", parent DAT_14331f510 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f180[];
extern "C" char DAT_14331f510[];

extern "C" void* sub_1400e7550() {
  return NiRTTI_ctor(NiPSysCylinderEmitter_ms_RTTI, "NiPSysCylinderEmitter", NiPSysVolumeEmitter_ms_RTTI);
}
