// name: InitSummonPlacementEffectRTTI  // src: GUESS (confidence: medium) (static initialiser passes "SummonPlacementEffect" and a parent RTTI to NiRTTI::NiRTTI on a global)
// sub_140092d30 -- .CRT$XCU static initialiser: NiRTTI object DAT_143211990 = { "SummonPlacementEffect", parent DAT_143211930 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143211930[];
extern "C" char DAT_143211990[];

extern "C" void* sub_140092d30() {
  return NiRTTI_ctor(DAT_143211990, "SummonPlacementEffect", ReferenceEffect_ms_RTTI);
}
