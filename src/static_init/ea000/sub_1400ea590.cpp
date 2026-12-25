// name: Init_bhkWorldObject_RTTI  // src: GUESS (confidence: medium) (CRT XCU initialiser tail-calls NiRTTI ctor with "bhkWorldObject" name)
// sub_1400ea590 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433364f8 = { "bhkWorldObject", parent DAT_143337840 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433364f8[];
extern "C" char DAT_143337840[];

extern "C" void* sub_1400ea590() {
  return NiRTTI_ctor(DAT_1433364f8, "bhkWorldObject", DAT_143337840);
}
