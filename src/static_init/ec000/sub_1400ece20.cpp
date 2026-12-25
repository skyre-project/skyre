// name: InitRTTI_bhkSphereRepShape  // src: GUESS (confidence: high) (static initializer builds NiRTTI for "bhkSphereRepShape" via NiRTTI::NiRTTI tail call)
// sub_1400ece20 -- .CRT$XCU static initialiser: NiRTTI object DAT_1433378d0 = { "bhkSphereRepShape", parent DAT_143337870 } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143337870[];
extern "C" char DAT_1433378d0[];

extern "C" void* sub_1400ece20() {
  return NiRTTI_ctor(DAT_1433378d0, "bhkSphereRepShape", DAT_143337870);
}
