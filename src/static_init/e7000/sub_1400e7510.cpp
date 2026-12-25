// name: StaticInit_BSPSysHavokUpdateModifier_RTTI  // src: GUESS (confidence: high) (CRT$XCU initialiser calling NiRTTI ctor with the literal "BSPSysHavokUpdateModifier" and a parent RT)
// sub_1400e7510 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f150 = { "BSPSysHavokUpdateModifier", parent DAT_14331f1d8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f150[];
extern "C" char DAT_14331f1d8[];

extern "C" void* sub_1400e7510() {
  return NiRTTI_ctor(BSPSysHavokUpdateModifier_ms_RTTI, "BSPSysHavokUpdateModifier", NiPSysMeshUpdateModifier_ms_RTTI);
}
