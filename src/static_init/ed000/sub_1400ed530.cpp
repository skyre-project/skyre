// name: bhkListShape_RTTIInit  // src: GUESS (confidence: medium) (static initializer calls NiRTTI ctor with "bhkListShape" name and parent RTTI)
// sub_1400ed530 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338940 = { "bhkListShape", parent DAT_143338b58 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143338940[];
extern "C" char DAT_143338b58[];

extern "C" void* sub_1400ed530() {
  return NiRTTI_ctor(DAT_143338940, "bhkListShape", DAT_143338b58);
}
