// name: bhkEntity::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU static initialiser; calls NiRTTI::NiRTTI with the "bhkEntity" name and parent RTTI)
// sub_1400ecdc0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337888 = { "bhkEntity", parent DAT_1433364f8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433364f8[];
extern "C" char DAT_143337888[];

extern "C" void* sub_1400ecdc0() {
  return NiRTTI_ctor(bhkEntity_ms_RTTI, "bhkEntity", DAT_1433364f8);
}
