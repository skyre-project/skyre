// name: hkpConvexTransformShape_InitClassDescriptor  // src: GUESS (confidence: medium) (static initializer passes the "hkpConvexTransformShape" string and object size 0x80 to the hkClass c)
// sub_1400d5670 -- static-initializer thunk: build the Havok reflection class descriptor "hkpConvexTransformShape"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e8b50[];
extern "C" char DAT_143261d90[];
extern "C" char DAT_1432620e0[];

extern "C" void sub_1400d5670(void) {
  hkClass_ctor(DAT_143261d90,
      "hkpConvexTransformShape",
      DAT_1432620e0,
      0x80,
      0,
      0,
      0,
      0,
      DAT_1419e8b50,
      1,
      0,
      0,
      0,
      0);
}
