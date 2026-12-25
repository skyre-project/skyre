// name: bhkCollisionObject_InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for "bhkCollisionObject" with parent via NiRTTI ctor tail call)
// sub_1400eaf40 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337690 = { "bhkCollisionObject", parent DAT_143337740 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337690[];
extern "C" char DAT_143337740[];

extern "C" void* sub_1400eaf40() {
  return NiRTTI_ctor(fBS2HkScaleSC, "bhkCollisionObject", DAT_143337740);
}
