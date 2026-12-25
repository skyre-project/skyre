// name: NiCollisionObject::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for "NiCollisionObject" with parent via NiRTTI::NiRTTI)
// sub_1401092c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143698b78 = { "NiCollisionObject", parent DAT_14331c470 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c470[];
extern "C" char DAT_143698b78[];

extern "C" void* sub_1401092c0() {
  return NiRTTI_ctor(DAT_143698b78, "NiCollisionObject", NiObject_ms_RTTI);
}
