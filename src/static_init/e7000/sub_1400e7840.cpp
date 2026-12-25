// name: InitRTTI_NiPSysEmitterDeclinationVarCtlr  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI with the class name string and parent RTTI via NiRTTI::NiRTTI)
// sub_1400e7840 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f2f8 = { "NiPSysEmitterDeclinationVarCtlr", parent DAT_14331f520 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f2f8[];
extern "C" char DAT_14331f520[];

extern "C" void* sub_1400e7840() {
  return NiRTTI_ctor(DAT_14331f2f8, "NiPSysEmitterDeclinationVarCtlr", DAT_14331f520);
}
