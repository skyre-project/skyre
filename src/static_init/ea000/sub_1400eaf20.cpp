// name: bhkRigidBody::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for "bhkRigidBody" with parent via NiRTTI::NiRTTI tail call)
// sub_1400eaf20 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337678 = { "bhkRigidBody", parent DAT_143337888 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337678[];
extern "C" char DAT_143337888[];

extern "C" void* sub_1400eaf20() {
  return NiRTTI_ctor(bhkRigidBody_ms_RTTI, "bhkRigidBody", bhkEntity_ms_RTTI);
}
