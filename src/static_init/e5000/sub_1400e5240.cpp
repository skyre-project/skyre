// name: NiGeometryData::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI from string "NiGeometryData" and parent via NiRTTI::NiRTTI)
// sub_1400e5240 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331d7b0 = { "NiGeometryData", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14331d7b0[];

extern "C" void* sub_1400e5240() {
  return NiRTTI_ctor(DAT_14331d7b0, "NiGeometryData", NiObject_ms_RTTI);
}
