// name: hkpMalleableConstraintData_StaticInit  // src: GUESS (confidence: medium) (static initializer passes the class name string and object size 0x40 to the hkClass constructor help)
// sub_1400d8a80 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpMalleableConstraintData" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419eec40[];
extern "C" char DAT_143264160[];
extern "C" char DAT_143264550[];

extern "C" void sub_1400d8a80(void) {
  hkClass_ctor(DAT_143264160,
      "hkpMalleableConstraintData", DAT_143264550, 0x40, 0, 0, 0, 0, DAT_1419eec40, 3, 0, 0, 0, 0);
}
