// name: BSDistantTreeShaderProperty_RTTI_Init  // src: GUESS (confidence: medium) (CRT$XCU initialiser that fills a static NiRTTI with the class name and parent via NiRTTI::NiRTTI)
// sub_140107ed0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143486700 = { "BSDistantTreeShaderProperty", parent DAT_1433d3cb8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433d3cb8[];
extern "C" char DAT_143486700[];

extern "C" void* sub_140107ed0() {
  return NiRTTI_ctor(DAT_143486700, "BSDistantTreeShaderProperty", BSShaderProperty_ms_RTTI);
}
