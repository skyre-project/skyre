// name: bhkUnaryAction_RTTIInit  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for "bhkUnaryAction" with parent via NiRTTI::NiRTTI)
// sub_1400ed050 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337a58 = { "bhkUnaryAction", parent DAT_143337aa0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337a58[];
extern "C" char DAT_143337aa0[];

extern "C" void* sub_1400ed050() {
  return NiRTTI_ctor(DAT_143337a58, "bhkUnaryAction", bhkAction_ms_RTTI);
}
