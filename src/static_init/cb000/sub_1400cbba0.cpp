// name: `dynamic initializer for 'hkModelerNodeTypeAttributeClass''  // src: LE_MAP (??__EhkModelerNodeTypeAttributeClass@@YAXXZ, matched by unique string "hkModelerNodeTypeAttribute")
// sub_1400cbba0 -- static-initializer thunk: build the Havok class descriptor "hkModelerNodeTypeAttribute"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325ae90.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bcd58[];
extern "C" char DAT_1420bd178[];
extern "C" char DAT_14325ae90[];

extern "C" void sub_1400cbba0(void) {
  hkClass_ctor(DAT_14325ae90,
      "hkModelerNodeTypeAttribute",
      0,
      1,
      0,
      0,
      DAT_1419bcd58,
      1,
      DAT_1420bd178,
      1,
      0,
      0,
      0,
      0);
}
