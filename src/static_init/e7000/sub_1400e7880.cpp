// name: NiPSysEmitterLifeSpanCtlr_RTTI_StaticInit  // src: GUESS (confidence: medium) (CRT$XCU initialiser constructs NiRTTI for "NiPSysEmitterLifeSpanCtlr" with parent via NiRTTI::NiRTTI)
// sub_1400e7880 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f318 = { "NiPSysEmitterLifeSpanCtlr", parent DAT_14331f520 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f318[];
extern "C" char DAT_14331f520[];

extern "C" void* sub_1400e7880() {
  return NiRTTI_ctor(DAT_14331f318, "NiPSysEmitterLifeSpanCtlr", DAT_14331f520);
}
