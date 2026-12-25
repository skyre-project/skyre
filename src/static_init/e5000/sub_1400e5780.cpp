// name: InitNiParticleMeshesRTTI  // src: GUESS (confidence: medium) (static initialiser passes "NiParticleMeshes" and a parent RTTI to NiRTTI::NiRTTI)
// sub_1400e5780 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331db58 = { "NiParticleMeshes", parent DAT_14331d860 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d860[];
extern "C" char DAT_14331db58[];

extern "C" void* sub_1400e5780() {
  return NiRTTI_ctor(DAT_14331db58, "NiParticleMeshes", NiParticles_ms_RTTI);
}
