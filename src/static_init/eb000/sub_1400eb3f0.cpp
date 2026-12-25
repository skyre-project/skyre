// name: bhkNiCollisionObject::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for "bhkNiCollisionObject" via sub_140ef2640, parent DAT_143698b78)
// sub_1400eb3f0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143337740 = { "bhkNiCollisionObject", parent DAT_143698b78 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337740[];
extern "C" char DAT_143698b78[];

extern "C" void* sub_1400eb3f0() {
  return NiRTTI_ctor(DAT_143337740, "bhkNiCollisionObject", DAT_143698b78);
}
