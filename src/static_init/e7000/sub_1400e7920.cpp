// name: NiPSysFieldMagnitudeCtlr_InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI from "NiPSysFieldMagnitudeCtlr" name and parent via NiRTTI::NiRTTI)
// sub_1400e7920 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f368 = { "NiPSysFieldMagnitudeCtlr", parent DAT_14331f520 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f368[];
extern "C" char DAT_14331f520[];

extern "C" void* sub_1400e7920() {
  return NiRTTI_ctor(DAT_14331f368, "NiPSysFieldMagnitudeCtlr", DAT_14331f520);
}
