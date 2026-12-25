// name: `dynamic initializer for 'hkpGravityGunClass''  // src: LE_MAP (order: between 1400db4a0 and 1400db570, callees or strings agree)
// sub_1400db500 -- static-initializer thunk: registers the Havok reflection class descriptor hkpGravityGun
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f8870[];
extern char DAT_1419f8b20[];
extern char DAT_143265640[];
extern char DAT_143265960[];
}

extern "C" void sub_1400db500(void) {
  hkClass_ctor(DAT_143265960,
      "hkpGravityGun",
      DAT_143265640,
      0x80,
      0,
      0,
      0,
      0,
      DAT_1419f8870,
      8,
      DAT_1419f8b20,
      0,
      0,
      0);
}
