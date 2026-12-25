// name: `dynamic initializer for 'hkSemanticsAttributeClass''  // src: LE_MAP (??__EhkSemanticsAttributeClass@@YAXXZ, matched by unique string "hkSemanticsAttribute")
// sub_1400cc010 -- static-initializer thunk: build the Havok class descriptor "hkSemanticsAttribute"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325af30.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bced0[];
extern "C" char DAT_1420bd880[];
extern "C" char DAT_14325af30[];

extern "C" void sub_1400cc010(void) {
  hkClass_ctor(DAT_14325af30,
      "hkSemanticsAttribute",
      0,
      1,
      0,
      0,
      DAT_1419bced0,
      1,
      DAT_1420bd880,
      1,
      0,
      0,
      0,
      0);
}
