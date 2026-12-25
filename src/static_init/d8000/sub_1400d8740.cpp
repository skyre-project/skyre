// name: InitHkpKeyframedRigidMotionClass  // src: GUESS (confidence: medium) (static initializer passes "hkpKeyframedRigidMotion" and parent class to the hkClass constructor help)
// sub_1400d8740 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpKeyframedRigidMotion" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_143264ab0[];
extern "C" char DAT_143264c30[];

extern "C" void sub_1400d8740(void) {
  hkClass_ctor(DAT_143264ab0,
      "hkpKeyframedRigidMotion", DAT_143264c30, 0x140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}
