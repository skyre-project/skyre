// name: bhkWorldM::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for "bhkWorldM" with a parent via NiRTTI::NiRTTI tail call)
// sub_1400ecc60 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337808 = { "bhkWorldM", parent DAT_143336538 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143336538[];
extern "C" char DAT_143337808[];

extern "C" void* sub_1400ecc60() {
  return NiRTTI_ctor(DAT_143337808, "bhkWorldM", DAT_143336538);
}
