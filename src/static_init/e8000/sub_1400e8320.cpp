// name: BSDamageStage::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI for "BSDamageStage" with parent via NiRTTI ctor)
// sub_1400e8320 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332e1a0 = { "BSDamageStage", parent DAT_14332df48 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14332df48[];
extern "C" char DAT_14332e1a0[];

extern "C" void* sub_1400e8320() {
  return NiRTTI_ctor(BSDamageStage_ms_RTTI, "BSDamageStage", DAT_14332df48);
}
