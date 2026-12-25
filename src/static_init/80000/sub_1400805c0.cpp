// name: BSFaceGenBaseMorphExtraData::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser building NiRTTI for "BSFaceGenBaseMorphExtraData" via NiRTTI::NiRTTI)
// sub_1400805c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_1431e7668 = { "BSFaceGenBaseMorphExtraData", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1431e7668[];
extern "C" char DAT_14331d7a0[];

extern "C" void* sub_1400805c0() {
  return NiRTTI_ctor(DAT_1431e7668, "BSFaceGenBaseMorphExtraData", NiExtraData_ms_RTTI);
}
