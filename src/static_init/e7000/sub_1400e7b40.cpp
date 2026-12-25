// name: InitNiPSysSphereEmitterRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser calling NiRTTI constructor with "NiPSysSphereEmitter" name and parent RTTI)
// sub_1400e7b40 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f498 = { "NiPSysSphereEmitter", parent DAT_14331f510 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f498[];
extern "C" char DAT_14331f510[];

extern "C" void* sub_1400e7b40() {
  return NiRTTI_ctor(DAT_14331f498, "NiPSysSphereEmitter", NiPSysVolumeEmitter_ms_RTTI);
}
