// name: InitHkpCallbackConstraintMotorClass  // src: GUESS (confidence: high) (static initializer passes the "hkpCallbackConstraintMotor" string and a 0x48 object size to the hkCl)
// sub_1400d77a0 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpCallbackConstraintMotor" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ec088[];
extern "C" char DAT_1419f00f8[];
extern "C" char DAT_1420c3810[];
extern "C" char DAT_1432641e0[];
extern "C" char DAT_143264430[];

extern "C" void sub_1400d77a0(void) {
  hkClass_ctor(DAT_1432641e0,
      "hkpCallbackConstraintMotor", DAT_143264430, 0x48, 0, 0, DAT_1419f00f8, 1, DAT_1420c3810, 5, DAT_1419ec088, 0, 0, 0);
}
