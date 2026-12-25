// name: `dynamic initializer for 'hkUiAttributeClass''  // src: LE_MAP (??__EhkUiAttributeClass@@YAXXZ, matched by unique string "hkUiAttribute")
// sub_1400cc420 -- static-initializer thunk: build the Havok class descriptor "hkUiAttribute"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325adf0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bc2b8[];
extern "C" char DAT_1420bd5e0[];
extern "C" char DAT_14325adf0[];

extern "C" void sub_1400cc420(void) {
  hkClass_ctor(DAT_14325adf0,
      "hkUiAttribute",
      0,
      0x28,
      0,
      0,
      DAT_1419bc2b8,
      1,
      DAT_1420bd5e0,
      8,
      0,
      0,
      0,
      2);
}
