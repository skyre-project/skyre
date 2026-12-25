// name: BSParticleShaderProperty::RegisterRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser; builds NiRTTI for "BSParticleShaderProperty" with parent via NiRTTI::NiRTTI)
// sub_140102a40 -- .CRT$XCU static initialiser: NiRTTI object DAT_143435fe8 = { "BSParticleShaderProperty", parent DAT_1433d3cb8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433d3cb8[];
extern "C" char DAT_143435fe8[];

extern "C" void* sub_140102a40() {
  return NiRTTI_ctor(DAT_143435fe8, "BSParticleShaderProperty", BSShaderProperty_ms_RTTI);
}
