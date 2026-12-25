// name: hkpMultiSphereShape::RegisterClassDescriptor  // src: GUESS (confidence: high) (passes "hkpMultiSphereShape" string, size 0xb0, parent descriptor to hkClass ctor helper)
// sub_1400d5f50 -- static-initializer thunk: build the Havok reflection class descriptor "hkpMultiSphereShape"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e8b80[];
extern "C" char DAT_1432621b0[];
extern "C" char DAT_143262230[];

extern "C" void sub_1400d5f50(void) {
  hkClass_ctor(DAT_1432621b0,
      "hkpMultiSphereShape",
      DAT_143262230,
      0xb0,
      0,
      0,
      0,
      0,
      DAT_1419e8b80,
      2,
      0,
      0,
      0,
      0);
}
