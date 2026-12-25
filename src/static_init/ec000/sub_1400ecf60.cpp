// name: bhkBvTreeShape::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initializer that constructs NiRTTI with name "bhkBvTreeShape" and a parent; the exact name i)
// sub_1400ecf60 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337998 = { "bhkBvTreeShape", parent DAT_143337870 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337870[];
extern "C" char DAT_143337998[];

extern "C" void* sub_1400ecf60() {
  return NiRTTI_ctor(bhkBvTreeShape_ms_RTTI, "bhkBvTreeShape", DAT_143337870);
}
