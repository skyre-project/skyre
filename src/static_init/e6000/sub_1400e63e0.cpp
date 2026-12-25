// name: StaticInit_NiFloatsExtraDataControllerRTTI  // src: GUESS (confidence: high) (CRT$XCU initialiser; builds NiRTTI with name "NiFloatsExtraDataController" via NiRTTI::NiRTTI)
// sub_1400e63e0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ee78 = { "NiFloatsExtraDataController", parent DAT_14331f0b8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ee78[];
extern "C" char DAT_14331f0b8[];

extern "C" void* sub_1400e63e0() {
  return NiRTTI_ctor(DAT_14331ee78, "NiFloatsExtraDataController", DAT_14331f0b8);
}
