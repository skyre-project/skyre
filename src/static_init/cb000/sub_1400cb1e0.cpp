// name: `dynamic initializer for 'hkArrayTypeAttributeClass''  // src: LE_MAP (??__EhkArrayTypeAttributeClass@@YAXXZ, matched by unique string "hkArrayTypeAttribute")
// sub_1400cb1e0 -- static-initializer thunk: build the Havok class descriptor "hkArrayTypeAttribute"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325afd0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bd050[];
extern "C" char DAT_1420bd908[];
extern "C" char DAT_14325afd0[];

extern "C" void sub_1400cb1e0(void) {
  hkClass_ctor(DAT_14325afd0,
      "hkArrayTypeAttribute",
      0,
      1,
      0,
      0,
      DAT_1419bd050,
      1,
      DAT_1420bd908,
      1,
      0,
      0,
      0,
      0);
}
