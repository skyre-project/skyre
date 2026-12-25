// name: `dynamic initializer for 'hkOstreamClass''  // src: LE_MAP (??__EhkOstreamClass@@YAXXZ, matched by unique string "hkOstream")
// sub_1400cc6c0 -- static-initializer thunk: build the Havok class descriptor "hkOstream"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325b960.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_14325b960[];

extern "C" void sub_1400cc6c0(void) {
  hkClass_ctor(
      DAT_14325b960,
      "hkOstream",
      0,
      0x18,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0);
}
