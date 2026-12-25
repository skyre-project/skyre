// name: StaticInit_BSMasterParticleSystemRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser; builds NiRTTI "BSMasterParticleSystem" with parent via sub_140ef2640)
// sub_1400e92e0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332fe20 = { "BSMasterParticleSystem", parent DAT_14331c4c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c4c8[];
extern "C" char DAT_14332fe20[];

extern "C" void* sub_1400e92e0() {
  return NiRTTI_ctor(BSMasterParticleSystem_ms_RTTI, "BSMasterParticleSystem", NiNode_ms_RTTI);
}
