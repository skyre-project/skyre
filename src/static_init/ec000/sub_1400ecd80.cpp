// name: bhkSerializable_InitRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI named "bhkSerializable" with a parent via NiRTTI::NiRTTI)
// sub_1400ecd80 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337840 = { "bhkSerializable", parent DAT_143337830 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337830[];
extern "C" char DAT_143337840[];

extern "C" void* sub_1400ecd80() {
  return NiRTTI_ctor(DAT_143337840, "bhkSerializable", DAT_143337830);
}
