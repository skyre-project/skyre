// name: InitHkpPairCollisionFilterClass  // src: GUESS (confidence: medium) (static initializer passes "hkpPairCollisionFilter" string to hkClass constructor helper sub_140ab166)
// sub_1400d8d20 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpPairCollisionFilter" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ec2a0[];
extern "C" char DAT_1432617f0[];
extern "C" char DAT_143262f80[];

extern "C" void sub_1400d8d20(void) {
  hkClass_ctor(DAT_143262f80,
      "hkpPairCollisionFilter", DAT_1432617f0, 0x60, 0, 0, 0, 0, DAT_1419ec2a0, 2, 0, 0, 0, 0);
}
