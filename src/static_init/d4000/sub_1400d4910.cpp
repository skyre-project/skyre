// name: StaticInit_hkMemoryResourceHandleClass  // src: GUESS (confidence: medium) (builds hkClass descriptor via sub_140ab1660 with literal "hkMemoryResourceHandle", size 0x30)
// sub_1400d4910 -- static-initializer thunk: build the Havok reflection class descriptor "hkMemoryResourceHandle"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e5950[];
extern "C" char DAT_143261090[];
extern "C" char DAT_143261180[];

extern "C" void sub_1400d4910(void) {
  hkClass_ctor(DAT_143261180,
      "hkMemoryResourceHandle",
      DAT_143261090,
      0x30,
      0,
      0,
      0,
      0,
      DAT_1419e5950,
      3,
      0,
      0,
      0,
      2);
}
