// name: InitNiPSysFieldAttenuationCtlrRTTI  // src: GUESS (confidence: high) (CRT$XCU initialiser passing the "NiPSysFieldAttenuationCtlr" string and parent RTTI to NiRTTI::NiRTT)
// sub_1400e7900 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f358 = { "NiPSysFieldAttenuationCtlr", parent DAT_14331f520 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f358[];
extern "C" char DAT_14331f520[];

extern "C" void* sub_1400e7900() {
  return NiRTTI_ctor(DAT_14331f358, "NiPSysFieldAttenuationCtlr", DAT_14331f520);
}
