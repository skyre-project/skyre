// name: InitRTTI_bhkSPCollisionObject  // src: GUESS (confidence: medium) (CRT$XCU static initialiser; calls NiRTTI::NiRTTI with the "bhkSPCollisionObject" name and parent)
// sub_1400ed2b0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338780 = { "bhkSPCollisionObject", parent DAT_1433378f8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433378f8[];
extern "C" char DAT_143338780[];

extern "C" void* sub_1400ed2b0() {
  return NiRTTI_ctor(bhkSPCollisionObject_ms_RTTI, "bhkSPCollisionObject", DAT_1433378f8);
}
