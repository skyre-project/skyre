// name: bhkBoxShape::InitRTTI  // src: GUESS (confidence: medium) (CRT .CRT$XCU initialiser; builds NiRTTI named "bhkBoxShape" with parent via NiRTTI::NiRTTI)
// sub_1400ecf20 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337968 = { "bhkBoxShape", parent DAT_1433378e8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_1433378e8[];
extern "C" char DAT_143337968[];

extern "C" void* sub_1400ecf20() {
  return NiRTTI_ctor(DAT_143337968, "bhkBoxShape", DAT_1433378e8);
}
