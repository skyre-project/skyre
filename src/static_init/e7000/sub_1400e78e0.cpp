// name: NiPSysEmitterSpeedCtlr_InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI with name "NiPSysEmitterSpeedCtlr" and parent, tail-calls NiRTTI::N)
// sub_1400e78e0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f348 = { "NiPSysEmitterSpeedCtlr", parent DAT_14331f520 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f348[];
extern "C" char DAT_14331f520[];

extern "C" void* sub_1400e78e0() {
  return NiRTTI_ctor(DAT_14331f348, "NiPSysEmitterSpeedCtlr", DAT_14331f520);
}
