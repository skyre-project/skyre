// name: `dynamic initializer for 'hkpConvexTranslateShapeClass''  // src: LE_MAP (order: between 1400d56e0 and 1400d57b0, callees or strings agree)
// sub_1400d5740 -- static-initializer thunk: build the Havok reflection class descriptor "hkpConvexTranslateShape"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e7878[];
extern "C" char DAT_143261e10[];
extern "C" char DAT_1432620e0[];

extern "C" void sub_1400d5740(void) {
  hkClass_ctor(DAT_143261e10,
      "hkpConvexTranslateShape",
      DAT_1432620e0,
      0x50,
      0,
      0,
      0,
      0,
      DAT_1419e7878,
      1,
      0,
      0,
      0,
      0);
}
