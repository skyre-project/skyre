// name: `dynamic initializer for 'hkGizmoAttributeClass''  // src: LE_MAP (??__EhkGizmoAttributeClass@@YAXXZ, matched by unique string "hkGizmoAttribute")
// sub_1400cb8a0 -- static-initializer thunk: build the Havok class descriptor "hkGizmoAttribute"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325ae40.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bcc40[];
extern "C" char DAT_1420bd750[];
extern "C" char DAT_14325ae40[];

extern "C" void sub_1400cb8a0(void) {
  hkClass_ctor(DAT_14325ae40,
      "hkGizmoAttribute",
      0,
      0x18,
      0,
      0,
      DAT_1419bcc40,
      1,
      DAT_1420bd750,
      3,
      0,
      0,
      0,
      0);
}
