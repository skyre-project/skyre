// name: InitRTTI_BSFaceGenModelExtraData  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI from name string and parent RTTI via NiRTTI::NiRTTI)
// sub_140080530 -- .CRT$XCU static initialiser: NiRTTI object DAT_1431e7640 = { "BSFaceGenModelExtraData", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1431e7640[];
extern "C" char DAT_14331d7a0[];

extern "C" void* sub_140080530() {
  return NiRTTI_ctor(DAT_1431e7640, "BSFaceGenModelExtraData", NiExtraData_ms_RTTI);
}
