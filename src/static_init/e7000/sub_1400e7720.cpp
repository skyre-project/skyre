// name: NiPSysBoundUpdateModifier::InitRTTI  // src: GUESS (confidence: medium) (static initialiser builds NiRTTI from the class name string and parent RTTI via NiRTTI::NiRTTI)
// sub_1400e7720 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f268 = { "NiPSysBoundUpdateModifier", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1c8[];
extern "C" char DAT_14331f268[];

extern "C" void* sub_1400e7720() {
  return NiRTTI_ctor(DAT_14331f268, "NiPSysBoundUpdateModifier", DAT_14331f1c8);
}
