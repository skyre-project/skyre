// name: NiDefaultAVObjectPalette::InitRTTI  // src: GUESS (confidence: medium) (XCU static init builds NiRTTI for "NiDefaultAVObjectPalette" with parent via NiRTTI::NiRTTI)
// sub_1400e52f0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331d800 = { "NiDefaultAVObjectPalette", parent DAT_14331d9e0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d800[];
extern "C" char DAT_14331d9e0[];

extern "C" void* sub_1400e52f0() {
  return NiRTTI_ctor(NiDefaultAVObjectPalette_ms_RTTI, "NiDefaultAVObjectPalette", DAT_14331d9e0);
}
