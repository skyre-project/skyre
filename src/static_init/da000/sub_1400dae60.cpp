// name: `dynamic initializer for 'hkpCharacterRigidBodyCinfoClass''  // src: LE_MAP (order: between 1400dae00 and 1400daed0, callees or strings agree)
// sub_1400dae60 -- static-initializer thunk: registers the Havok reflection class descriptor hkpCharacterRigidBodyCinfo
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f8110[];
extern char DAT_1419f8640[];
extern char DAT_143265790[];
extern char DAT_143265910[];
}

extern "C" void sub_1400dae60(void) {
  hkClass_ctor(DAT_143265910,
      "hkpCharacterRigidBodyCinfo",
      DAT_143265790,
      0x80,
      0,
      0,
      0,
      0,
      DAT_1419f8110,
      0x10,
      DAT_1419f8640,
      0,
      0,
      0);
}
