// name: bhkPackedNiTriStripsShape::InitRTTI  // src: GUESS (confidence: medium) (CRT static initialiser constructs NiRTTI with name "bhkPackedNiTriStripsShape" and parent via NiRTTI)
// sub_1400ecfb0 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433379d8 = { "bhkPackedNiTriStripsShape", parent DAT_143338b58 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433379d8[];
extern "C" char DAT_143338b58[];

extern "C" void* sub_1400ecfb0() {
  return NiRTTI_ctor(bhkPackedNiTriStripsShape_ms_RTTI, "bhkPackedNiTriStripsShape", DAT_143338b58);
}
