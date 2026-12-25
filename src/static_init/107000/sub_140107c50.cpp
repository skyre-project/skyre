// name: BSSkyShaderProperty::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for the "BSSkyShaderProperty" name with a parent, via NiRTTI::NiRTT)
// sub_140107c50 -- .CRT$XCU static initialiser: NiRTTI object DAT_143436648 = { "BSSkyShaderProperty", parent DAT_1433d3cb8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433d3cb8[];
extern "C" char DAT_143436648[];

extern "C" void* sub_140107c50() {
  return NiRTTI_ctor(BSSkyShaderProperty_ms_RTTI, "BSSkyShaderProperty", BSShaderProperty_ms_RTTI);
}
