// name: InitHkpCachingShapePhantomClass  // src: GUESS (confidence: medium) (static initializer passes the string "hkpCachingShapePhantom" and object size 0x1c0 to the hkClass c)
// sub_1400d76d0 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpCachingShapePhantom" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419eed50[];
extern "C" char DAT_143264d00[];
extern "C" char DAT_143264dd0[];

extern "C" void sub_1400d76d0(void) {
  hkClass_ctor(DAT_143264d00,
      "hkpCachingShapePhantom", DAT_143264dd0, 0x1c0, 0, 0, 0, 0, DAT_1419eed50, 2, 0, 0, 0, 0);
}
