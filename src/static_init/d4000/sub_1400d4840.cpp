// name: hkMemoryResourceContainer_RegisterClass  // src: GUESS (confidence: high) (static initializer passing "hkMemoryResourceContainer" string and parent class descriptor to hkClass)
// sub_1400d4840 -- static-initializer thunk: build the Havok reflection class descriptor "hkMemoryResourceContainer"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e5bf0[];
extern "C" char DAT_1432610e0[];
extern "C" char DAT_143261200[];

extern "C" void sub_1400d4840(void) {
  hkClass_ctor(DAT_143261200,
      "hkMemoryResourceContainer",
      DAT_1432610e0,
      0x40,
      0,
      0,
      0,
      0,
      DAT_1419e5bf0,
      4,
      0,
      0,
      0,
      1);
}
