// name: BSEffectShaderProperty::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI with name "BSEffectShaderProperty" and parent, via NiRTTI::NiRTTI)
// sub_140100cd0 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433d4dc0 = { "BSEffectShaderProperty", parent DAT_1433d3cb8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433d3cb8[];
extern "C" char DAT_1433d4dc0[];

extern "C" void* sub_140100cd0() {
  return NiRTTI_ctor(BSEffectShaderProperty_ms_RTTI, "BSEffectShaderProperty", BSShaderProperty_ms_RTTI);
}
