// name: BSBloodSplatterShaderProperty_RTTI_StaticInit  // src: GUESS (confidence: high) (CRT$XCU initialiser; tail-calls NiRTTI ctor with the class name string and parent RTTI)
// sub_140101810 -- .CRT$XCU static initialiser: NiRTTI object DAT_143435bf8 = { "BSBloodSplatterShaderProperty", parent DAT_1433d3cb8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433d3cb8[];
extern "C" char DAT_143435bf8[];

extern "C" void* sub_140101810() {
  return NiRTTI_ctor(BSBloodSplatterShaderProperty_ms_RTTI, "BSBloodSplatterShaderProperty", BSShaderProperty_ms_RTTI);
}
