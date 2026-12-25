// name: InitHkpCollisionFilterListClass  // src: GUESS (confidence: medium) (static initializer passing the "hkpCollisionFilterList" name and object size 0x58 to the hkClass con)
// sub_1400d5390 -- static-initializer thunk: build the Havok reflection class descriptor "hkpCollisionFilterList"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e7aa0[];
extern "C" char DAT_1432616a0[];
extern "C" char DAT_1432617f0[];

extern "C" void sub_1400d5390(void) {
  hkClass_ctor(DAT_1432616a0,
      "hkpCollisionFilterList",
      DAT_1432617f0,
      0x58,
      0,
      0,
      0,
      0,
      DAT_1419e7aa0,
      1,
      0,
      0,
      0,
      0);
}
