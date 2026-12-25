// name: BSEffectShaderPropertyFloatController_InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for "BSEffectShaderPropertyFloatController" with parent, tail-calls)
// sub_140109420 -- .CRT$XCU static initialiser: NiRTTI object DAT_143698ce8 = { "BSEffectShaderPropertyFloatController", parent DAT_14331f0e8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f0e8[];
extern "C" char DAT_143698ce8[];

extern "C" void* sub_140109420() {
  return NiRTTI_ctor(DAT_143698ce8, "BSEffectShaderPropertyFloatController", DAT_14331f0e8);
}
