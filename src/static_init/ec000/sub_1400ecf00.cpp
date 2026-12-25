// name: bhkCapsuleShape_InitRTTI  // src: GUESS (confidence: high) (CXX static initialiser that builds NiRTTI "bhkCapsuleShape" with parent via NiRTTI::NiRTTI)
// sub_1400ecf00 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337950 = { "bhkCapsuleShape", parent DAT_1433378e8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433378e8[];
extern "C" char DAT_143337950[];

extern "C" void* sub_1400ecf00() {
  return NiRTTI_ctor(g_bhkClosestHit_SelectCandidate_data, "bhkCapsuleShape", DAT_1433378e8);
}
