// name: NiColorExtraDataController::InitRTTI  // src: GUESS (confidence: medium) (static initialiser building an NiRTTI with the name "NiColorExtraDataController" and a parent, via N)
// sub_1400e63c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ee68 = { "NiColorExtraDataController", parent DAT_14331f0b8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ee68[];
extern "C" char DAT_14331f0b8[];

extern "C" void* sub_1400e63c0() {
  return NiRTTI_ctor(DAT_14331ee68, "NiColorExtraDataController", DAT_14331f0b8);
}
