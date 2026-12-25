// name: bhkPCollisionObject::InitRTTI  // src: GUESS (confidence: medium) (static initializer builds the NiRTTI for "bhkPCollisionObject" with parent via NiRTTI::NiRTTI)
// sub_1400ece80 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433378f8 = { "bhkPCollisionObject", parent DAT_143337740 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337740[];
extern "C" char DAT_1433378f8[];

extern "C" void* sub_1400ece80() {
  return NiRTTI_ctor(DAT_1433378f8, "bhkPCollisionObject", DAT_143337740);
}
