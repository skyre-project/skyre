// name: bhkAction::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds NiRTTI named "bhkAction" with a parent, tail-calls NiRTTI::NiRTTI)
// sub_1400ed0c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337aa0 = { "bhkAction", parent DAT_143337840 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337840[];
extern "C" char DAT_143337aa0[];

extern "C" void* sub_1400ed0c0() {
  return NiRTTI_ctor(bhkAction_ms_RTTI, "bhkAction", DAT_143337840);
}
