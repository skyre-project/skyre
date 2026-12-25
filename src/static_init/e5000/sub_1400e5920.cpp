// name: NiTriBasedGeomData::InitializeRTTI  // src: GUESS (confidence: medium) (static initializer builds NiRTTI for "NiTriBasedGeomData" with parent DAT_14331d7b0 and returns it)
// sub_1400e5920 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331dc70 = { "NiTriBasedGeomData", parent DAT_14331d7b0 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331d7b0[];
extern "C" char DAT_14331dc70[];

extern "C" void* sub_1400e5920() {
  return NiRTTI_ctor(DAT_14331dc70, "NiTriBasedGeomData", DAT_14331d7b0);
}
