// name: bhkBlendCollisionObject::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI from the "bhkBlendCollisionObject" string and parent, via NiRTTI::N)
// sub_1400ecfd0 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433379f0 = { "bhkBlendCollisionObject", parent DAT_143337690 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337690[];
extern "C" char DAT_1433379f0[];

extern "C" void* sub_1400ecfd0() {
  return NiRTTI_ctor(g_bhkClosestHit_SelectCandidate_data_2, "bhkBlendCollisionObject", fBS2HkScaleSC);
}
