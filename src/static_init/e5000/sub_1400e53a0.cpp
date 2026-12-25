// name: InitNiParticlesRTTI  // src: GUESS (confidence: medium) (static initializer constructs NiRTTI with name "NiParticles" and parent via NiRTTI::NiRTTI)
// sub_1400e53a0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331d860 = { "NiParticles", parent DAT_14331d7c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d7c8[];
extern "C" char DAT_14331d860[];

extern "C" void* sub_1400e53a0() {
  return NiRTTI_ctor(NiParticles_ms_RTTI, "NiParticles", BSGeometry_ms_RTTI);
}
