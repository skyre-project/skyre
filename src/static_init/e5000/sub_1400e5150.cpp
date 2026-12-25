// name: Init_NiSourceTextureRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI for "NiSourceTexture" with a parent via NiRTTI::NiRTTI)
// sub_1400e5150 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331d708 = { "NiSourceTexture", parent DAT_14331d8a0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d708[];
extern "C" char DAT_14331d8a0[];

extern "C" void* sub_1400e5150() {
  return NiRTTI_ctor(NiSourceTexture_ms_RTTI, "NiSourceTexture", DAT_14331d8a0);
}
