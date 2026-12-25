// name: InitNiVisControllerRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser that calls NiRTTI::NiRTTI with the "NiVisController" name string and parent RTTI)
// sub_1400e6620 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331efb0 = { "NiVisController", parent DAT_14331f108 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331efb0[];
extern "C" char DAT_14331f108[];

extern "C" void* sub_1400e6620() {
  return NiRTTI_ctor(DAT_14331efb0, "NiVisController", DAT_14331f108);
}
