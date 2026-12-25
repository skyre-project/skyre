// name: BSPSysSubTexModifier_RTTIStaticInit  // src: GUESS (confidence: high) (CRT$XCU initialiser builds NiRTTI from the "BSPSysSubTexModifier" string and parent via sub_140ef264)
// sub_1400e9530 -- .CRT$XCU static initialiser: NiRTTI object DAT_14332ff08 = { "BSPSysSubTexModifier", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1c8[];
extern "C" char DAT_14332ff08[];

extern "C" void* sub_1400e9530() {
  return NiRTTI_ctor(DAT_14332ff08, "BSPSysSubTexModifier", DAT_14331f1c8);
}
