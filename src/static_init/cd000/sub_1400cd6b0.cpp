// name: InitHkbBoneIndexArrayClass  // src: GUESS (confidence: medium) (static initializer passes the "hkbBoneIndexArray" name, parent global, object size 0x40 and one memb)
// sub_1400cd6b0 -- static-initializer thunk: build the Havok class descriptor "hkbBoneIndexArray"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325bef0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c1578[];
extern "C" char DAT_14325bef0[];
extern "C" char DAT_14325f7f0[];

extern "C" void sub_1400cd6b0(void) {
  hkClass_ctor(
      DAT_14325bef0,
      "hkbBoneIndexArray",
      DAT_14325f7f0,
      0x40,
      0,
      0,
      0,
      0,
      DAT_1419c1578,
      1,
      0,
      0,
      0,
      0);
}
