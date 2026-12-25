// name: BSLines::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI for "BSLines" with parent via NiRTTI ctor, returns it)
// sub_140109320 -- .CRT$XCU static initialiser: NiRTTI object DAT_143698ba8 = { "BSLines", parent DAT_14331d7c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d7c8[];
extern "C" char DAT_143698ba8[];

extern "C" void* sub_140109320() {
  return NiRTTI_ctor(DAT_143698ba8, "BSLines", BSGeometry_ms_RTTI);
}
