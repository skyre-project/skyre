// name: hkpConstrainedSystemFilter_RegisterClass  // src: GUESS (confidence: high) (static initializer passes class name string and hkClass descriptor to registration helper)
// sub_1400daf30 -- static-initializer thunk: registers the Havok reflection class descriptor hkpConstrainedSystemFilter
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f8a88[];
extern char DAT_1432617f0[];
extern char DAT_143265860[];
}

extern "C" void sub_1400daf30(void) {
  hkClass_ctor(DAT_143265860,
      "hkpConstrainedSystemFilter",
      DAT_1432617f0,
      0x58,
      0,
      1,
      0,
      0,
      DAT_1419f8a88,
      1,
      0,
      0,
      0,
      0);
}
