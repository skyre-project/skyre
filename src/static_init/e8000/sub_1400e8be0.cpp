// name: BSBoneMap_RTTIStaticInit  // src: GUESS (confidence: medium) (CRT$XCU initialiser building NiRTTI"BSBoneMap", parent via NiRTTI::NiRTTI)
// sub_1400e8be0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332e3d0 = { "BSBoneMap", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d7a0[];
extern "C" char DAT_14332e3d0[];

extern "C" void* sub_1400e8be0() {
  return NiRTTI_ctor(DAT_14332e3d0, "BSBoneMap", NiExtraData_ms_RTTI);
}
