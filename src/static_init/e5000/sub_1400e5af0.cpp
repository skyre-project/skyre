// name: NiFloatData::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI with name "NiFloatData" and tail-calls NiRTTI::NiRTTI)
// sub_1400e5af0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331eba8 = { "NiFloatData", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331eba8[];

extern "C" void* sub_1400e5af0() {
  return NiRTTI_ctor(DAT_14331eba8, "NiFloatData", NiObject_ms_RTTI);
}
