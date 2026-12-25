// name: InitHkpPositionConstraintMotorClass  // src: GUESS (confidence: medium) (builds hkClass descriptor via sub_140ab1660 with the literal "hkpPositionConstraintMotor" and size 0)
// sub_1400d91f0 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpPositionConstraintMotor" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ec750[];
extern "C" char DAT_143264260[];
extern "C" char DAT_143264430[];

extern "C" void sub_1400d91f0(void) {
  hkClass_ctor(DAT_143264260,
      "hkpPositionConstraintMotor", DAT_143264430, 0x30, 0, 0, 0, 0, DAT_1419ec750, 4, 0, 0, 0, 0);
}
