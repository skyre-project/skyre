// name: InitRTTI_hkPackedNiTriStripsData  // src: GUESS (confidence: high) (static initialiser passes the "hkPackedNiTriStripsData" string and parent RTTI to NiRTTI::NiRTTI)
// sub_1400ecea0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337908 = { "hkPackedNiTriStripsData", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_143337908[];

extern "C" void* sub_1400ecea0() {
  return NiRTTI_ctor(DAT_143337908, "hkPackedNiTriStripsData", NiObject_ms_RTTI);
}
