// name: InitHkpMaxSizeMotionClass  // src: GUESS (confidence: medium) (static initializer passes "hkpMaxSizeMotion" and size 0x140 to the hkClass constructor helper)
// sub_1400d8bd0 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpMaxSizeMotion" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_143264ab0[];
extern "C" char DAT_143264b30[];

extern "C" void sub_1400d8bd0(void) {
  hkClass_ctor(DAT_143264b30,
      "hkpMaxSizeMotion", DAT_143264ab0, 0x140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}
