// name: hkpNullCollisionFilter_StaticInit  // src: GUESS (confidence: medium) (calls hkClass constructor helper with the literal "hkpNullCollisionFilter" and size 0x48)
// sub_1400d6090 -- static-initializer thunk: build the Havok reflection class descriptor "hkpNullCollisionFilter"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_143261720[];
extern "C" char DAT_1432617f0[];

extern "C" void sub_1400d6090(void) {
  hkClass_ctor(DAT_143261720,
      "hkpNullCollisionFilter",
      DAT_1432617f0,
      0x48,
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
