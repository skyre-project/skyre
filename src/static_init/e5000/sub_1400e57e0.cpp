// name: NiTriShapeData::InitRTTI  // src: GUESS (confidence: medium) (static initializer calls NiRTTI constructor with "NiTriShapeData" name and parent RTTI)
// sub_1400e57e0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331db88 = { "NiTriShapeData", parent DAT_14331dc70 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331db88[];
extern "C" char DAT_14331dc70[];

extern "C" void* sub_1400e57e0() {
  return NiRTTI_ctor(DAT_14331db88, "NiTriShapeData", DAT_14331dc70);
}
