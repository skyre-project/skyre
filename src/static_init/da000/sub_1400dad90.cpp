// name: hkpCharacterProxyCinfo_RegisterClass  // src: GUESS (confidence: high) (passes the "hkpCharacterProxyCinfo" string and a 0x90 object size to the hkClass constructor helper)
// sub_1400dad90 -- static-initializer thunk: registers the Havok reflection class descriptor hkpCharacterProxyCinfo
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f6e30[];
extern char DAT_1419f7430[];
extern char DAT_143265790[];
extern char DAT_143265810[];
}

extern "C" void sub_1400dad90(void) {
  hkClass_ctor(DAT_143265810,
      "hkpCharacterProxyCinfo",
      DAT_143265790,
      0x90,
      0,
      0,
      0,
      0,
      DAT_1419f6e30,
      0x13,
      DAT_1419f7430,
      0,
      0,
      1);
}
