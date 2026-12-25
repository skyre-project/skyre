// name: InitClass_hkpLimitedForceConstraintMotor  // src: GUESS (confidence: medium) (passes the "hkpLimitedForceConstraintMotor" name string and 0x20 object size to the hkClass construc)
// sub_1400d8800 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpLimitedForceConstraintMotor" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419eef50[];
extern "C" char DAT_1432643e0[];
extern "C" char DAT_143264430[];

extern "C" void sub_1400d8800(void) {
  hkClass_ctor(DAT_143264430,
      "hkpLimitedForceConstraintMotor", DAT_1432643e0, 0x20, 0, 0, 0, 0, DAT_1419eef50, 2, 0, 0, 0, 0);
}
