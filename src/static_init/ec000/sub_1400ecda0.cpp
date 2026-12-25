// name: bhkShape::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds the NiRTTI for "bhkShape" with its parent via NiRTTI::NiRTTI)
// sub_1400ecda0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337870 = { "bhkShape", parent DAT_143337840 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337840[];
extern "C" char DAT_143337870[];

extern "C" void* sub_1400ecda0() {
  return NiRTTI_ctor(DAT_143337870, "bhkShape", DAT_143337840);
}
