// name: StaticInit_bhkRefObject_RTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser; calls NiRTTI ctor with name "bhkRefObject" and a parent RTTI)
// sub_1400ecd60 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337830 = { "bhkRefObject", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_143337830[];

extern "C" void* sub_1400ecd60() {
  return NiRTTI_ctor(DAT_143337830, "bhkRefObject", NiObject_ms_RTTI);
}
