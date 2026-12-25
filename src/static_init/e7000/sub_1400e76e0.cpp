// name: StaticInit_NiPSysAgeDeathModifier_RTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser; calls NiRTTI::NiRTTI with the string "NiPSysAgeDeathModifier" and a parent RTTI)
// sub_1400e76e0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f248 = { "NiPSysAgeDeathModifier", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1c8[];
extern "C" char DAT_14331f248[];

extern "C" void* sub_1400e76e0() {
  return NiRTTI_ctor(DAT_14331f248, "NiPSysAgeDeathModifier", DAT_14331f1c8);
}
