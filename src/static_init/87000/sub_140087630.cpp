// name: BSTempEffectParticle_InitRTTI  // src: GUESS (confidence: high) (static initialiser passes "BSTempEffectParticle" and a parent RTTI to NiRTTI constructor)
// sub_140087630 -- .CRT$XCU static initialiser: NiRTTI object DAT_1431ecbf8 = { "BSTempEffectParticle", parent DAT_1431ecaa8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1431ecaa8[];
extern "C" char DAT_1431ecbf8[];

extern "C" void* sub_140087630() {
  return NiRTTI_ctor(DAT_1431ecbf8, "BSTempEffectParticle", DAT_1431ecaa8);
}
