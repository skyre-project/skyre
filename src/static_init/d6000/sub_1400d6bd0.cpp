// name: hkClass_hkpPlaneShape_Init  // src: GUESS (confidence: high) (static initializer passing "hkpPlaneShape" literal, size 0x50, parent descriptor to hkClass ctor hel)
// sub_1400d6bd0 -- static-initializer thunk: build the Havok reflection class descriptor "hkpPlaneShape"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ea990[];
extern "C" char DAT_1432627b0[];
extern "C" char DAT_143262a00[];

extern "C" void sub_1400d6bd0(void) {
  hkClass_ctor(DAT_1432627b0,
      "hkpPlaneShape",
      DAT_143262a00,
      0x50,
      0,
      0,
      0,
      0,
      DAT_1419ea990,
      3,
      0,
      0,
      0,
      0);
}
