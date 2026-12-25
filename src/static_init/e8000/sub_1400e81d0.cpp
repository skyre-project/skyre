// name: BSOcclusionShape::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds the NiRTTI for "BSOcclusionShape" via NiRTTI::NiRTTI with a parent)
// sub_1400e81d0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332de50 = { "BSOcclusionShape", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_14332de50[];

extern "C" void* sub_1400e81d0() {
  return NiRTTI_ctor(DAT_14332de50, "BSOcclusionShape", NiObject_ms_RTTI);
}
