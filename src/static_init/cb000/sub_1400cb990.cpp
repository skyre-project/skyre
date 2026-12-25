// name: `dynamic initializer for 'hkLinkAttributeClass''  // src: LE_MAP (??__EhkLinkAttributeClass@@YAXXZ, matched by unique string "hkLinkAttribute")
// sub_1400cb990 -- static-initializer thunk: build the Havok class descriptor "hkLinkAttribute"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325aee0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bce20[];
extern "C" char DAT_1420bd828[];
extern "C" char DAT_14325aee0[];

extern "C" void sub_1400cb990(void) {
  hkClass_ctor(DAT_14325aee0,
      "hkLinkAttribute",
      0,
      1,
      0,
      0,
      DAT_1419bce20,
      1,
      DAT_1420bd828,
      1,
      0,
      0,
      0,
      0);
}
