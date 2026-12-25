// name: NiPSysEmitterDeclinationCtlr::InitRTTI  // src: GUESS (confidence: medium) (CRT static init builds NiRTTI from the class-name string and parent RTTI)
// sub_1400e7820 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f2e8 = { "NiPSysEmitterDeclinationCtlr", parent DAT_14331f520 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f2e8[];
extern "C" char DAT_14331f520[];

extern "C" void* sub_1400e7820() {
  return NiRTTI_ctor(DAT_14331f2e8, "NiPSysEmitterDeclinationCtlr", DAT_14331f520);
}
