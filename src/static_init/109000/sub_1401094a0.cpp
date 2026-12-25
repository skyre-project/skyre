// name: BSPSysLODModifier_InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI for "BSPSysLODModifier" with parent via NiRTTI::NiRTTI)
// sub_1401094a0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143698d30 = { "BSPSysLODModifier", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1c8[];
extern "C" char DAT_143698d30[];

extern "C" void* sub_1401094a0() {
  return NiRTTI_ctor(DAT_143698d30, "BSPSysLODModifier", DAT_14331f1c8);
}
