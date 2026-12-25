// name: StaticInit_NiTransformData_RTTI  // src: GUESS (confidence: high) (CRT$XCU initialiser calling NiRTTI ctor with "NiTransformData" and parent RTTI, returns the rtti)
// sub_1400e6160 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ed38 = { "NiTransformData", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331ed38[];

extern "C" void* sub_1400e6160() {
  return NiRTTI_ctor(DAT_14331ed38, "NiTransformData", NiObject_ms_RTTI);
}
