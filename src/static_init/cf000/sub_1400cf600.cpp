// name: `dynamic initializer for 'hkbEventInfoClass''  // src: LE_MAP (??__EhkbEventInfoClass@@YAXXZ, matched by unique string "hkbEventInfo")
// sub_1400cf600 -- static-initializer thunk: build the Havok class descriptor "hkbEventInfo"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325c6f0.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c46f8[];
extern "C" char DAT_1420bee48[];
extern "C" char DAT_14325c6f0[];

extern "C" void sub_1400cf600(void) {
  hkClass_ctor(DAT_14325c6f0, "hkbEventInfo", 0, 4,
      0, 0, DAT_1419c46f8, 1, DAT_1420bee48, 1, 0, 0, 0, 0);
}
