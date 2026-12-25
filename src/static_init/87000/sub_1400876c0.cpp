// name: InitRTTI_BSTempEffectSPG  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI "BSTempEffectSPG" with parent via sub_140ef2640 and returns it)
// sub_1400876c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_1431ecc38 = { "BSTempEffectSPG", parent DAT_1431ecaa8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1431ecaa8[];
extern "C" char DAT_1431ecc38[];

extern "C" void* sub_1400876c0() {
  return NiRTTI_ctor(DAT_1431ecc38, "BSTempEffectSPG", DAT_1431ecaa8);
}
