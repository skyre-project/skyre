// name: bhkBinaryAction::InitRTTI  // src: GUESS (confidence: medium) (XCU initialiser builds NiRTTI named "bhkBinaryAction" with parent via NiRTTI::NiRTTI)
// sub_1400ef210 -- .CRT$XCU static initialiser: NiRTTI object DAT_14333ace8 = { "bhkBinaryAction", parent DAT_143337aa0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337aa0[];
extern "C" char DAT_14333ace8[];

extern "C" void* sub_1400ef210() {
  return NiRTTI_ctor(DAT_14333ace8, "bhkBinaryAction", bhkAction_ms_RTTI);
}
