// name: NiPosData::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser constructs NiRTTI with name "NiPosData" and parent, tail-calls NiRTTI::NiRTTI)
// sub_1400e6180 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ed48 = { "NiPosData", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331ed48[];

extern "C" void* sub_1400e6180() {
  return NiRTTI_ctor(DAT_14331ed48, "NiPosData", NiObject_ms_RTTI);
}
