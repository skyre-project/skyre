// name: NiExtraDataController_InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser passes "NiExtraDataController" and parent RTTI to NiRTTI constructor)
// sub_1400e73c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f0b8 = { "NiExtraDataController", parent DAT_14331ebe8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ebe8[];
extern "C" char DAT_14331f0b8[];

extern "C" void* sub_1400e73c0() {
  return NiRTTI_ctor(DAT_14331f0b8, "NiExtraDataController", NiSingleInterpController_ms_RTTI);
}
