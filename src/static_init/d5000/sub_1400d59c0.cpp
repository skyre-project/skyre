// name: hkpDefaultConvexListFilter_Register  // src: GUESS (confidence: high) (static initializer passes class name string "hkpDefaultConvexListFilter" to hkClass constructor help)
// sub_1400d59c0 -- static-initializer thunk: build the Havok reflection class descriptor "hkpDefaultConvexListFilter"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1432615a0[];
extern "C" char DAT_143261840[];

extern "C" void sub_1400d59c0(void) {
  hkClass_ctor(DAT_1432615a0,
      "hkpDefaultConvexListFilter",
      DAT_143261840,
      0x10,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0);
}
