// name: bhkRigidBodyT::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds the NiRTTI for "bhkRigidBodyT" via NiRTTI::NiRTTI, returns the rtti)
// sub_1400ecc40 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433377f8 = { "bhkRigidBodyT", parent DAT_143337678 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337678[];
extern "C" char DAT_1433377f8[];

extern "C" void* sub_1400ecc40() {
  return NiRTTI_ctor(bhkRigidBodyT_ms_RTTI, "bhkRigidBodyT", bhkRigidBody_ms_RTTI);
}
