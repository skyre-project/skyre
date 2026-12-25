// name: BSMultiIndexTriShape_RTTI_Init  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI with name "BSMultiIndexTriShape" and parent, via NiRTTI::NiRTTI)
// sub_140109390 -- .CRT$XCU static initialiser: NiRTTI object DAT_143698bd8 = { "BSMultiIndexTriShape", parent DAT_14331c6a8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331c6a8[];
extern "C" char DAT_143698bd8[];

extern "C" void* sub_140109390() {
  return NiRTTI_ctor(BSMultiIndexTriShape_ms_RTTI, "BSMultiIndexTriShape", BSTriShape_ms_RTTI);
}
