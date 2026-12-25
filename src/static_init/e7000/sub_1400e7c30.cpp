// name: BSPSysInheritVelocityModifier_InitRTTI  // src: GUESS (confidence: medium) (XCU static initializer; passes the class name string and parent RTTI to NiRTTI::NiRTTI)
// sub_1400e7c30 -- .CRT$XCU static initialiser: NiRTTI object DAT_14331f500 = { "BSPSysInheritVelocityModifier", parent DAT_14331f1c8 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_14331f1c8[];
extern "C" char DAT_14331f500[];

extern "C" void* sub_1400e7c30() {
  return NiRTTI_ctor(DAT_14331f500, "BSPSysInheritVelocityModifier", DAT_14331f1c8);
}
