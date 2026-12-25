// name: InitRTTI_NiPSysAirFieldSpreadCtlr  // src: GUESS (confidence: high) (static initializer passes "NiPSysAirFieldSpreadCtlr" and parent RTTI to NiRTTI::NiRTTI)
// sub_1400e76c0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f238 = { "NiPSysAirFieldSpreadCtlr", parent DAT_14331f520 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f238[];
extern "C" char DAT_14331f520[];

extern "C" void* sub_1400e76c0() {
  return NiRTTI_ctor(DAT_14331f238, "NiPSysAirFieldSpreadCtlr", DAT_14331f520);
}
