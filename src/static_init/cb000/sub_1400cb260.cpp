// name: hkBaseObject_RegisterClass  // src: GUESS (confidence: medium) (static initializer passing "hkBaseObject", size 8, and one interface to the hkClass constructor help)
// sub_1400cb260 -- static-initializer thunk: build the Havok class descriptor "hkBaseObject"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325ac80.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bc068[];
extern "C" char DAT_14325ac80[];

extern "C" void sub_1400cb260(void) {
  hkClass_ctor(DAT_14325ac80,
      "hkBaseObject",
      0,
      8,
      0,
      1,
      0,
      0,
      0,
      0,
      0,
      DAT_1419bc068,
      0,
      0);
}
