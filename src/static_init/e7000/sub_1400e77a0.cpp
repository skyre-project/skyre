// name: InitNiPSysDataRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser; calls NiRTTI::NiRTTI on DAT_14331f2a8 with name "NiPSysData" and parent)
// sub_1400e77a0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f2a8 = { "NiPSysData", parent DAT_14331db38 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331db38[];
extern "C" char DAT_14331f2a8[];

extern "C" void* sub_1400e77a0() {
  return NiRTTI_ctor(DAT_14331f2a8, "NiPSysData", DAT_14331db38);
}
