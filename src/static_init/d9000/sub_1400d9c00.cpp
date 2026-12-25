// name: `dynamic initializer for 'hkpSimpleShapePhantomClass''  // src: EXE (passes the class name "hkpSimpleShapePhantom" to the hkClass constructor sub_140ab1660)
// sub_1400d9c00 -- static-initializer thunk: registers the Havok reflection class descriptor hkpSimpleShapePhantom
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419eff30[];
extern char DAT_143264dd0[];
extern char DAT_143264e70[];
}

extern "C" void sub_1400d9c00(void) {
  hkClass_ctor(DAT_143264e70,
      "hkpSimpleShapePhantom",
      DAT_143264dd0,
      0x1c0,
      0,
      0,
      0,
      0,
      DAT_1419eff30,
      2,
      0,
      0,
      0,
      0);
}
