// name: bhkVelocityConstraintMotor_InitRTTI  // src: GUESS (confidence: medium) (CRT$XCU initialiser that calls NiRTTI ctor on a static RTTI object named "bhkVelocityConstraintMotor)
// sub_1400edac0 -- .CRT$XCU static initialiser: NiRTTI object DAT_143338bd0 = { "bhkVelocityConstraintMotor", parent none (root) } via sub_140ef2640(rtti,name,parent) (tail call; returns the rtti).
extern "C" void* NiRTTI_ctor(void* rtti, const char* name, void* parent);  // 140ef2640
extern "C" char DAT_143338bd0[];

extern "C" void* sub_1400edac0() {
  return NiRTTI_ctor(DAT_143338bd0, "bhkVelocityConstraintMotor", 0);
}
