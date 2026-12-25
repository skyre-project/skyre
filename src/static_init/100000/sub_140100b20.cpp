// name: BSGrassShaderProperty::InitRTTI  // src: GUESS (confidence: medium) (static initializer building NiRTTI with name "BSGrassShaderProperty" and a parent via NiRTTI::NiRTTI)
// sub_140100b20 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433d4a10 = { "BSGrassShaderProperty", parent DAT_1433d3cb8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433d3cb8[];
extern "C" char DAT_1433d4a10[];

extern "C" void* sub_140100b20() {
  return NiRTTI_ctor(BSGrassShaderProperty_ms_RTTI, "BSGrassShaderProperty", BSShaderProperty_ms_RTTI);
}
