// name: BSLightingShaderPropertyColorController_InitRTTI  // src: GUESS (confidence: medium) (static initializer builds the NiRTTI for BSLightingShaderPropertyColorController with its parent RTT)
// sub_140109400 -- .CRT$XCU static initialiser: NiRTTI object DAT_143698cb0 = { "BSLightingShaderPropertyColorController", parent DAT_14331f0d8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f0d8[];
extern "C" char DAT_143698cb0[];

extern "C" void* sub_140109400() {
  return NiRTTI_ctor(DAT_143698cb0, "BSLightingShaderPropertyColorController", DAT_14331f0d8);
}
