// name: NiPoint3InterpController_InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds NiRTTI with name "NiPoint3InterpController" and parent via NiRTTI::NiRTTI)
// sub_1400e7400 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f0d8 = { "NiPoint3InterpController", parent DAT_14331ebe8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ebe8[];
extern "C" char DAT_14331f0d8[];

extern "C" void* sub_1400e7400() {
  return NiRTTI_ctor(DAT_14331f0d8, "NiPoint3InterpController", NiSingleInterpController_ms_RTTI);
}
