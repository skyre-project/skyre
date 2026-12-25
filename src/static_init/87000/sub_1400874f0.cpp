// name: BSTempEffectDebris_InitRTTI  // src: GUESS (confidence: medium) (static initialiser passes the "BSTempEffectDebris" string and parent RTTI to NiRTTI constructor)
// sub_1400874f0 -- .CRT$XCU static initialiser: NiRTTI object DAT_1431ecb28 = { "BSTempEffectDebris", parent DAT_1431ecaa8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1431ecaa8[];
extern "C" char DAT_1431ecb28[];

extern "C" void* sub_1400874f0() {
  return NiRTTI_ctor(DAT_1431ecb28, "BSTempEffectDebris", DAT_1431ecaa8);
}
