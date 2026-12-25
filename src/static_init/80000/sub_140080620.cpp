// name: BSFaceGenMorphDataHead_RTTIInit  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds a NiRTTI for "BSFaceGenMorphDataHead" with parent via NiRTTI::NiRTTI)
// sub_140080620 -- .CRT$XCU static initialiser: NiRTTI object DAT_1431e7688 = { "BSFaceGenMorphDataHead", parent DAT_1431e7678 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1431e7678[];
extern "C" char DAT_1431e7688[];

extern "C" void* sub_140080620() {
  return NiRTTI_ctor(g_BSFaceGenUtils_GetFaceGenMorphDataHead_data, "BSFaceGenMorphDataHead", DAT_1431e7678);
}
