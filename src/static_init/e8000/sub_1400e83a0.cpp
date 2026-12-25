// name: InitNiRTTI_PArrayPoint  // src: GUESS (confidence: medium) (static initialiser passes "PArrayPoint" and a parent RTTI to NiRTTI::NiRTTI on a fixed global)
// sub_1400e83a0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332e1c0 = { "PArrayPoint", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d7a0[];
extern "C" char DAT_14332e1c0[];

extern "C" void* sub_1400e83a0() {
  return NiRTTI_ctor(DAT_14332e1c0, "PArrayPoint", NiExtraData_ms_RTTI);
}
