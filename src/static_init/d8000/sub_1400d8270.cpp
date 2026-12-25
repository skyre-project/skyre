// name: InitHkpFixedRigidMotionClass  // src: GUESS (confidence: medium) (passes the "hkpFixedRigidMotion" string and 0x140 size to the hkClass constructor helper)
// sub_1400d8270 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpFixedRigidMotion" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_143264a30[];
extern "C" char DAT_143264ab0[];

extern "C" void sub_1400d8270(void) {
  hkClass_ctor(DAT_143264a30,
      "hkpFixedRigidMotion", DAT_143264ab0, 0x140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}
