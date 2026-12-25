// name: NiPSysColorModifier_RegisterRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser builds NiRTTI with name "NiPSysColorModifier" and parent via NiRTTI::NiRTTI)
// sub_1400e7780 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f298 = { "NiPSysColorModifier", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1c8[];
extern "C" char DAT_14331f298[];

extern "C" void* sub_1400e7780() {
  return NiRTTI_ctor(DAT_14331f298, "NiPSysColorModifier", DAT_14331f1c8);
}
