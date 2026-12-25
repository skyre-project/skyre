// name: hkpMountedBallGunClass_Init  // src: GUESS (confidence: high) (static initialiser passing string "hkpMountedBallGun" to hkClass descriptor constructor)
// sub_1400db770 -- static-initializer thunk: registers the Havok reflection class descriptor hkpMountedBallGun
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f8758[];
extern char DAT_1419f87d8[];
extern char DAT_143265710[];
extern char DAT_143265cf0[];
}

extern "C" void sub_1400db770(void) {
  hkClass_ctor(DAT_143265710,
      "hkpMountedBallGun",
      DAT_143265cf0,
      0x80,
      0,
      0,
      0,
      0,
      DAT_1419f8758,
      1,
      DAT_1419f87d8,
      0,
      0,
      0);
}
