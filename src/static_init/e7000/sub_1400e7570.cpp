// name: BSStripParticleSystem::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser building a NiRTTI with name "BSStripParticleSystem" and parent, via NiRTTI::NiRT)
// sub_1400e7570 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f190 = { "BSStripParticleSystem", parent DAT_14331f120 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f120[];
extern "C" char DAT_14331f190[];

extern "C" void* sub_1400e7570() {
  return NiRTTI_ctor(BSStripParticleSystem_ms_RTTI, "BSStripParticleSystem", NiParticleSystem_ms_RTTI);
}
