// name: `dynamic initializer for 'hkpGroupFilterClass''  // src: LE_MAP (order: between 1400d5a20 and 1400d5af0, callees or strings agree)
// sub_1400d5a80 -- static-initializer thunk: build the Havok reflection class descriptor "hkpGroupFilter"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e7940[];
extern "C" char DAT_143261620[];
extern "C" char DAT_1432617f0[];

extern "C" void sub_1400d5a80(void) {
  hkClass_ctor(DAT_143261620,
      "hkpGroupFilter",
      DAT_1432617f0,
      0x110,
      0,
      0,
      0,
      0,
      DAT_1419e7940,
      3,
      0,
      0,
      0,
      0);
}
