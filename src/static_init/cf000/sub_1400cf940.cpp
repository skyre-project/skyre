// name: `dynamic initializer for 'hkbEventRangeDataClass''  // src: LE_MAP (??__EhkbEventRangeDataClass@@YAXXZ, matched by unique string "hkbEventRangeData")
// sub_1400cf940 -- static-initializer thunk: build the Havok class descriptor "hkbEventRangeData"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325e230.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ce4f8[];
extern "C" char DAT_1419cf268[];
extern "C" char DAT_1420bfe00[];
extern "C" char DAT_14325e230[];

extern "C" void sub_1400cf940(void) {
  hkClass_ctor(DAT_14325e230, "hkbEventRangeData", 0, 0x20,
      0, 0, DAT_1419ce4f8, 1, DAT_1420bfe00, 3, DAT_1419cf268, 0, 0, 0);
}
