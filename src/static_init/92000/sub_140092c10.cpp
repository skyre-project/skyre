// name: ShaderReferenceEffect_InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI named "ShaderReferenceEffect" with parent via NiRTTI::NiRTTI)
// sub_140092c10 -- .CRT$XCU static initialiser: NiRTTI object DAT_143211960 = { "ShaderReferenceEffect", parent DAT_143211930 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
#include "global_names.h"  // global names
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143211930[];
extern "C" char DAT_143211960[];

extern "C" void* sub_140092c10() {
  return NiRTTI_ctor(ShaderReferenceEffect_ms_RTTI, "ShaderReferenceEffect", ReferenceEffect_ms_RTTI);
}
