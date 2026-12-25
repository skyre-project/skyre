// name: bhkCharacterProxy_RTTI_Init  // src: GUESS (confidence: high) (static initialiser building NiRTTI for string "bhkCharacterProxy" with parent bhkSerializable RTTI)
// sub_1400ef160 -- .CRT$XCU static initialiser: NiRTTI object DAT_143339998 = { "bhkCharacterProxy", parent DAT_143337840 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337840[];
extern "C" char DAT_143339998[];

extern "C" void* sub_1400ef160() {
  return NiRTTI_ctor(DAT_143339998, "bhkCharacterProxy", DAT_143337840);
}
