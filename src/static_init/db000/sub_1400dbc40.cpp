// name: hkpProjectileGun::RegisterClassDescriptor  // src: GUESS (confidence: high) (static initializer passes "hkpProjectileGun" string and hkClass helper args to sub_140ab1660)
// sub_1400dbc40 -- static-initializer thunk: registers the Havok reflection class descriptor hkpProjectileGun
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f7a20[];
extern char DAT_1419f7d00[];
extern char DAT_143265640[];
extern char DAT_143266330[];
}

extern "C" void sub_1400dbc40(void) {
  hkClass_ctor(DAT_143266330,
      "hkpProjectileGun",
      DAT_143265640,
      0x68,
      0,
      0,
      0,
      0,
      DAT_1419f7a20,
      6,
      DAT_1419f7d00,
      0,
      0,
      0);
}
