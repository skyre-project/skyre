// name: bhkCollisionBox::InitializeRTTI  // src: GUESS (confidence: medium) (static initializer builds the NiRTTI global for "bhkCollisionBox" with its parent, via NiRTTI::NiRTT)
// sub_1400ed9f0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338b40 = { "bhkCollisionBox", parent DAT_143337938 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337938[];
extern "C" char DAT_143338b40[];

extern "C" void* sub_1400ed9f0() {
  return NiRTTI_ctor(DAT_143338b40, "bhkCollisionBox", DAT_143337938);
}
