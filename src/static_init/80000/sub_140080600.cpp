// name: Init_BSFaceGenMorphDataHair_RTTI  // src: GUESS (confidence: medium) (CRT static init builds NiRTTI from literal "BSFaceGenMorphDataHair" via NiRTTI::NiRTTI)
// sub_140080600 -- .CRT$XCU static initialiser: NiRTTI object DAT_1431e7698 = { "BSFaceGenMorphDataHair", parent DAT_1431e7678 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1431e7678[];
extern "C" char DAT_1431e7698[];

extern "C" void* sub_140080600() {
  return NiRTTI_ctor(g_GetFaceGenMorphExtraData_data, "BSFaceGenMorphDataHair", DAT_1431e7678);
}
