// name: NiGeometry::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI named "NiGeometry" with parent via NiRTTI::NiRTTI)
// sub_1400e5520 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331d9f0 = { "NiGeometry", parent DAT_14331c4a8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c4a8[];
extern "C" char DAT_14331d9f0[];

extern "C" void* sub_1400e5520() {
  return NiRTTI_ctor(DAT_14331d9f0, "NiGeometry", NiAVObject_ms_RTTI);
}
