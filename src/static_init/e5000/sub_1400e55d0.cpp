// name: NiBinaryExtraData::InitRTTI  // src: GUESS (confidence: medium) (static initialiser passing "NiBinaryExtraData" name, parent RTTI, and rtti object to NiRTTI construc)
// sub_1400e55d0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331da68 = { "NiBinaryExtraData", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d7a0[];
extern "C" char DAT_14331da68[];

extern "C" void* sub_1400e55d0() {
  return NiRTTI_ctor(DAT_14331da68, "NiBinaryExtraData", NiExtraData_ms_RTTI);
}
