// name: NiMeshParticleSystem::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds NiRTTI for "NiMeshParticleSystem" with parent via NiRTTI::NiRTTI)
// sub_1400e7530 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f168 = { "NiMeshParticleSystem", parent DAT_14331f120 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f120[];
extern "C" char DAT_14331f168[];

extern "C" void* sub_1400e7530() {
  return NiRTTI_ctor(NiMeshParticleSystem_ms_RTTI, "NiMeshParticleSystem", NiParticleSystem_ms_RTTI);
}
