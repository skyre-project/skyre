// name: InitRTTI_BSPSysSimpleColorModifier  // src: GUESS (confidence: high) (static initializer builds NiRTTI from the class-name string and parent RTTI, via NiRTTI::NiRTTI)
// sub_140109480 -- .CRT$XCU static initialiser: NiRTTI object DAT_143698d20 = { "BSPSysSimpleColorModifier", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1c8[];
extern "C" char DAT_143698d20[];

extern "C" void* sub_140109480() {
  return NiRTTI_ctor(DAT_143698d20, "BSPSysSimpleColorModifier", DAT_14331f1c8);
}
