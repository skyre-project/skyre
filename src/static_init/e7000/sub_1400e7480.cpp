// name: NiParticleSystem_InitRTTI  // src: GUESS (confidence: high) (static initialiser passes "NiParticleSystem" string and parent RTTI to NiRTTI::NiRTTI)
// sub_1400e7480 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f120 = { "NiParticleSystem", parent DAT_14331d860 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d860[];
extern "C" char DAT_14331f120[];

extern "C" void* sub_1400e7480() {
  return NiRTTI_ctor(NiParticleSystem_ms_RTTI, "NiParticleSystem", NiParticles_ms_RTTI);
}
