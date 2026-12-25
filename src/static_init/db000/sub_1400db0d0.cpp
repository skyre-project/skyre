// name: hkpDisableEntityCollisionFilter_RegisterClass  // src: GUESS (confidence: medium) (static initializer passes the class-name string and 0x60 object size to the hkClass constructor help)
// sub_1400db0d0 -- static-initializer thunk: registers the Havok reflection class descriptor hkpDisableEntityCollisionFilter
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f6e08[];
extern char DAT_1432617f0[];
extern char DAT_143266190[];
}

extern "C" void sub_1400db0d0(void) {
  hkClass_ctor(DAT_143266190,
      "hkpDisableEntityCollisionFilter",
      DAT_1432617f0,
      0x60,
      0,
      1,
      0,
      0,
      DAT_1419f6e08,
      1,
      0,
      0,
      0,
      0);
}
