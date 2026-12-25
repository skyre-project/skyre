// name: StaticInit_NiVectorExtraDataRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser constructs NiRTTI via NiRTTI::NiRTTI with name "NiVectorExtraData" and parent)
// sub_1400e5860 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331dbc8 = { "NiVectorExtraData", parent DAT_14331d7a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d7a0[];
extern "C" char DAT_14331dbc8[];

extern "C" void* sub_1400e5860() {
  return NiRTTI_ctor(DAT_14331dbc8, "NiVectorExtraData", NiExtraData_ms_RTTI);
}
