// name: BSSubIndexLandTriShape::InitRTTI  // src: GUESS (confidence: high) (static initialiser builds NiRTTI from the "BSSubIndexLandTriShape" name string and parent, via NiRTT)
// sub_14010a580 -- .CRT$XCU static initialiser: NiRTTI object DAT_1436991e0 = { "BSSubIndexLandTriShape", parent DAT_14332e448 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14332e448[];
extern "C" char DAT_1436991e0[];

extern "C" void* sub_14010a580() {
  return NiRTTI_ctor(DAT_1436991e0, "BSSubIndexLandTriShape", BSSubIndexTriShape_ms_RTTI);
}
