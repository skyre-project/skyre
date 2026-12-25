// name: BSWaterShaderProperty_InitRTTI  // src: GUESS (confidence: high) (static initializer builds NiRTTI from the "BSWaterShaderProperty" string and parent, tail-calls the )
// sub_1401017f0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143435be8 = { "BSWaterShaderProperty", parent DAT_1433d3cb8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433d3cb8[];
extern "C" char DAT_143435be8[];

extern "C" void* sub_1401017f0() {
  return NiRTTI_ctor(g_SetShaderPropertyValueRecursive_data, "BSWaterShaderProperty", BSShaderProperty_ms_RTTI);
}
