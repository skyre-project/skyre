// name: BSFlattenedBoneTree_RTTI_Init  // src: GUESS (confidence: medium) (CRT$XCU initialiser that builds the NiRTTI for "BSFlattenedBoneTree" with a parent via NiRTTI::NiRTT)
// sub_1400e51a0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331d718 = { "BSFlattenedBoneTree", parent DAT_14331c4c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c4c8[];
extern "C" char DAT_14331d718[];

extern "C" void* sub_1400e51a0() {
  return NiRTTI_ctor(BSFlattenedBoneTree_ms_RTTI, "BSFlattenedBoneTree", NiNode_ms_RTTI);
}
