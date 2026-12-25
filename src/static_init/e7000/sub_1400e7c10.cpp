// name: BSPSysRecycleBoundModifier_InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser; passes the class name string and parent RTTI to NiRTTI::NiRTTI on a static obje)
// sub_1400e7c10 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f4f0 = { "BSPSysRecycleBoundModifier", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1c8[];
extern "C" char DAT_14331f4f0[];

extern "C" void* sub_1400e7c10() {
  return NiRTTI_ctor(DAT_14331f4f0, "BSPSysRecycleBoundModifier", DAT_14331f1c8);
}
