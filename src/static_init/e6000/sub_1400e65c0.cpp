// name: NiStringPalette::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI from "NiStringPalette" name and parent via NiRTTI::NiRTTI)
// sub_1400e65c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ef80 = { "NiStringPalette", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331ef80[];

extern "C" void* sub_1400e65c0() {
  return NiRTTI_ctor(DAT_14331ef80, "NiStringPalette", NiObject_ms_RTTI);
}
