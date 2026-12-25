// name: InitRTTI_BSLightingShaderPropertyFloatController  // src: GUESS (confidence: high) (CRT static initialiser tail-calls NiRTTI ctor with class name string and parent RTTI)
// sub_1401093c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143698c80 = { "BSLightingShaderPropertyFloatController", parent DAT_14331f0e8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f0e8[];
extern "C" char DAT_143698c80[];

extern "C" void* sub_1401093c0() {
  return NiRTTI_ctor(DAT_143698c80, "BSLightingShaderPropertyFloatController", DAT_14331f0e8);
}
