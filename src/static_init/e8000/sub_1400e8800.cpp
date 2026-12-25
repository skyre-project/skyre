// name: BSParticleSystemManager_InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser passes the string "BSParticleSystemManager" and a parent RTTI to NiRTTI::NiRTTI)
// sub_1400e8800 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332e2f8 = { "BSParticleSystemManager", parent DAT_14331c4c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c4c8[];
extern "C" char DAT_14332e2f8[];

extern "C" void* sub_1400e8800() {
  return NiRTTI_ctor(DAT_14332e2f8, "BSParticleSystemManager", NiNode_ms_RTTI);
}
