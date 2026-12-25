// name: hkpBallGun_RegisterClass  // src: GUESS (confidence: high) (static initializer passing "hkpBallGun" string and class descriptor to hkClass constructor helper)
// sub_1400dac00 -- static-initializer thunk: registers the Havok reflection class descriptor hkpBallGun
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f72c0[];
extern char DAT_1419f73f0[];
extern char DAT_143265640[];
extern char DAT_143265cf0[];
}

extern "C" void sub_1400dac00(void) {
  hkClass_ctor(DAT_143265cf0,
      "hkpBallGun",
      DAT_143265640,
      0x70,
      0,
      0,
      0,
      0,
      DAT_1419f72c0,
      7,
      DAT_1419f73f0,
      0,
      0,
      0);
}
