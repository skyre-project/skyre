// name: InitNiPSysMeshEmitterRTTI  // src: GUESS (confidence: high) (static initialiser passes "NiPSysMeshEmitter" and a parent RTTI to NiRTTI::NiRTTI, returns the rtti)
// sub_1400e7a40 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f3f8 = { "NiPSysMeshEmitter", parent DAT_14331f1a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1a0[];
extern "C" char DAT_14331f3f8[];

extern "C" void* sub_1400e7a40() {
  return NiRTTI_ctor(NiPSysMeshEmitter_ms_RTTI, "NiPSysMeshEmitter", NiPSysEmitter_ms_RTTI);
}
