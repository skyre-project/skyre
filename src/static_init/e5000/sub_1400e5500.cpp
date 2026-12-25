// name: InitNiAVObjectPaletteRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser passing "NiAVObjectPalette" and a parent to the NiRTTI constructor)
// sub_1400e5500 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331d9e0 = { "NiAVObjectPalette", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331d9e0[];

extern "C" void* sub_1400e5500() {
  return NiRTTI_ctor(DAT_14331d9e0, "NiAVObjectPalette", NiObject_ms_RTTI);
}
