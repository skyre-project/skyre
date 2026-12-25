// name: `dynamic initializer for 'hkbVariableInfoClass''  // src: LE_MAP (??__EhkbVariableInfoClass@@YAXXZ, matched by unique string "hkbVariableInfo")
// sub_1400d4550 -- static-initializer thunk: build the Havok reflection class descriptor "hkbVariableInfo"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ccc38[];
extern "C" char DAT_1420c2440[];
extern "C" char DAT_1432609e0[];

extern "C" void sub_1400d4550(void) {
  hkClass_ctor(DAT_1432609e0,
      "hkbVariableInfo",
      0,
      6,
      0,
      0,
      DAT_1419ccc38,
      1,
      DAT_1420c2440,
      2,
      0,
      0,
      0,
      1);
}
