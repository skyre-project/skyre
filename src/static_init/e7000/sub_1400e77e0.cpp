// name: NiPSysDragModifier_InitRTTI  // src: GUESS (confidence: high) (static initializer builds NiRTTI from the "NiPSysDragModifier" string and parent RTTI via NiRTTI::Ni)
// sub_1400e77e0 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f2c8 = { "NiPSysDragModifier", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1c8[];
extern "C" char DAT_14331f2c8[];

extern "C" void* sub_1400e77e0() {
  return NiRTTI_ctor(DAT_14331f2c8, "NiPSysDragModifier", DAT_14331f1c8);
}
