// name: BSEffectShaderPropertyColorController_RTTIInit  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds NiRTTI from the class-name string and parent RTTI via NiRTTI::NiRTTI)
// sub_140109440 -- .CRT$XCU static initialiser: NiRTTI object DAT_143698d00 = { "BSEffectShaderPropertyColorController", parent DAT_14331f0d8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f0d8[];
extern "C" char DAT_143698d00[];

extern "C" void* sub_140109440() {
  return NiRTTI_ctor(DAT_143698d00, "BSEffectShaderPropertyColorController", DAT_14331f0d8);
}
