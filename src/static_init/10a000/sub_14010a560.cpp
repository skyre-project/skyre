// name: BSLODMultiIndexTriShape::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI from the class-name string and parent RTTI via NiRTTI::NiRTTI)
// sub_14010a560 -- .CRT$XCU static initialiser: NiRTTI object DAT_1436991c8 = { "BSLODMultiIndexTriShape", parent DAT_143698bd8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143698bd8[];
extern "C" char DAT_1436991c8[];

extern "C" void* sub_14010a560() {
  return NiRTTI_ctor(BSLODMultiIndexTriShape_ms_RTTI, "BSLODMultiIndexTriShape", BSMultiIndexTriShape_ms_RTTI);
}
