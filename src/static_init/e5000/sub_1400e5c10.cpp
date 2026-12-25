// name: InitRTTI_NiFloatExtraDataController  // src: GUESS (confidence: medium) (CRT$XCU initialiser; calls NiRTTI ctor with "NiFloatExtraDataController" name and parent RTTI, retur)
// sub_1400e5c10 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ec48 = { "NiFloatExtraDataController", parent DAT_14331f0b8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ec48[];
extern "C" char DAT_14331f0b8[];

extern "C" void* sub_1400e5c10() {
  return NiRTTI_ctor(NiFloatExtraDataController_ms_RTTI, "NiFloatExtraDataController", DAT_14331f0b8);
}
