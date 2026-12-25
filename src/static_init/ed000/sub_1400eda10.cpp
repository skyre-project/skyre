// name: bhkShapeCollection::InitRTTI  // src: GUESS (confidence: medium) (static initializer constructs NiRTTI for "bhkShapeCollection" with parent via NiRTTI::NiRTTI)
// sub_1400eda10 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338b58 = { "bhkShapeCollection", parent DAT_143337870 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337870[];
extern "C" char DAT_143338b58[];

extern "C" void* sub_1400eda10() {
  return NiRTTI_ctor(DAT_143338b58, "bhkShapeCollection", DAT_143337870);
}
