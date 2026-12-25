// name: BSFaceGenAnimationData::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser building NiRTTI with name "BSFaceGenAnimationData" and parent; tail-calls NiRTTI)
// sub_14007eb70 -- .CRT$XCU static initialiser: NiRTTI object DAT_1431e1118 = { "BSFaceGenAnimationData", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1431e1118[];
extern "C" char DAT_14331d7a0[];

extern "C" void* sub_14007eb70() {
  return NiRTTI_ctor(BSFaceGenAnimationData_ms_RTTI, "BSFaceGenAnimationData", NiExtraData_ms_RTTI);
}
