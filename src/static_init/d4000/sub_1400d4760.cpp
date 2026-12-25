// name: `dynamic initializer for 'hkbWorldFromModelModeDataClass''  // src: LE_MAP (??__EhkbWorldFromModelModeDataClass@@YAXXZ, matched by unique string "hkbWorldFromModelModeData")
// sub_1400d4760 -- static-initializer thunk: build the Havok reflection class descriptor "hkbWorldFromModelModeData"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c5520[];
extern "C" char DAT_1419c67a8[];
extern "C" char DAT_1420c1010[];
extern "C" char DAT_14325f1c0[];

extern "C" void sub_1400d4760(void) {
  hkClass_ctor(DAT_14325f1c0,
      "hkbWorldFromModelModeData",
      0,
      8,
      0,
      0,
      DAT_1419c5520,
      1,
      DAT_1420c1010,
      4,
      DAT_1419c67a8,
      0,
      0,
      0);
}
