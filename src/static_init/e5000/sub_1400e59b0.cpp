// name: InitNiCollisionDataRTTI  // src: GUESS (confidence: high) (static initialiser passes "NiCollisionData" string and parent RTTI to NiRTTI::NiRTTI constructor)
// sub_1400e59b0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331dcc0 = { "NiCollisionData", parent DAT_143698b78 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331dcc0[];
extern "C" char DAT_143698b78[];

extern "C" void* sub_1400e59b0() {
  return NiRTTI_ctor(NiCollisionData_ms_RTTI, "NiCollisionData", DAT_143698b78);
}
