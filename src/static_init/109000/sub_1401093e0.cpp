// name: InitRTTI_BSLightingShaderPropertyUShortController  // src: GUESS (confidence: medium) (static initialiser passes the class name string and parent RTTI to NiRTTI::NiRTTI)
// sub_1401093e0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143698c98 = { "BSLightingShaderPropertyUShortController", parent DAT_14331f0e8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f0e8[];
extern "C" char DAT_143698c98[];

extern "C" void* sub_1401093e0() {
  return NiRTTI_ctor(DAT_143698c98, "BSLightingShaderPropertyUShortController", DAT_14331f0e8);
}
