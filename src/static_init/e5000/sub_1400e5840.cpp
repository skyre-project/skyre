// name: InitNiTriStripsRTTI  // src: GUESS (confidence: high) (static initialiser builds NiRTTI for "NiTriStrips" with parent via NiRTTI::NiRTTI)
// sub_1400e5840 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331dbb8 = { "NiTriStrips", parent DAT_14331dc80 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331dbb8[];
extern "C" char DAT_14331dc80[];

extern "C" void* sub_1400e5840() {
  return NiRTTI_ctor(NiTriStrips_ms_RTTI, "NiTriStrips", DAT_14331dc80);
}
