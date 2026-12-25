// name: NiMeshPSysData_InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser passes "NiMeshPSysData" and parent RTTI to NiRTTI constructor)
// sub_1400e7640 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f1f8 = { "NiMeshPSysData", parent DAT_14331f2a8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1f8[];
extern "C" char DAT_14331f2a8[];

extern "C" void* sub_1400e7640() {
  return NiRTTI_ctor(NiMeshPSysData_ms_RTTI, "NiMeshPSysData", DAT_14331f2a8);
}
