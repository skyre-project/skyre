// name: bhkCharacterRigidBody_InitRTTI  // src: GUESS (confidence: medium) (static initialiser passes "bhkCharacterRigidBody" and parent RTTI to NiRTTI constructor)
// sub_1400ef180 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433399b0 = { "bhkCharacterRigidBody", parent DAT_143337840 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337840[];
extern "C" char DAT_1433399b0[];

extern "C" void* sub_1400ef180() {
  return NiRTTI_ctor(DAT_1433399b0, "bhkCharacterRigidBody", DAT_143337840);
}
