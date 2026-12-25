// name: InitRTTI_bhkPhantom  // src: GUESS (confidence: medium) (static initialiser constructs NiRTTI for "bhkPhantom" via NiRTTI::NiRTTI with a parent RTTI)
// sub_1400ecde0 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433378a0 = { "bhkPhantom", parent DAT_1433364f8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433364f8[];
extern "C" char DAT_1433378a0[];

extern "C" void* sub_1400ecde0() {
  return NiRTTI_ctor(DAT_1433378a0, "bhkPhantom", DAT_1433364f8);
}
