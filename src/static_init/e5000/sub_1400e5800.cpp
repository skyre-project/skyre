// name: NiTriShape::InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser passing "NiTriShape" and parent RTTI to NiRTTI::NiRTTI)
// sub_1400e5800 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331db98 = { "NiTriShape", parent DAT_14331dc80 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331db98[];
extern "C" char DAT_14331dc80[];

extern "C" void* sub_1400e5800() {
  return NiRTTI_ctor(NiTriShape_ms_RTTI, "NiTriShape", DAT_14331dc80);
}
