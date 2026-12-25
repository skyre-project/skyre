// name: NiFloatsExtraDataPoint3Controller_RTTIInit  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI with class name string and parent, tail-calls NiRTTI::NiRTTI)
// sub_1400e6400 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331ee88 = { "NiFloatsExtraDataPoint3Controller", parent DAT_14331f0b8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331ee88[];
extern "C" char DAT_14331f0b8[];

extern "C" void* sub_1400e6400() {
  return NiRTTI_ctor(DAT_14331ee88, "NiFloatsExtraDataPoint3Controller", DAT_14331f0b8);
}
