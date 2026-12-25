// name: `dynamic initializer for 'hkbHandIkControlDataClass''  // src: LE_MAP (??__EhkbHandIkControlDataClass@@YAXXZ, matched by unique string "hkbHandIkControlData")
// sub_1400d0c00 -- static-initializer thunk: build the Havok class descriptor "hkbHandIkControlData"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325e910.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ca3a0[];
extern "C" char DAT_1419cc540[];
extern "C" char DAT_1420c0560[];
extern "C" char DAT_14325e910[];

extern "C" void sub_1400d0c00(void) {
  hkClass_ctor(DAT_14325e910, "hkbHandIkControlData", 0, 0x60,
      0, 0, DAT_1419ca3a0, 1, DAT_1420c0560, 0xc, DAT_1419cc540, 0, 0, 2);
}
