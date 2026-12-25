// name: `dynamic initializer for 'hkpGroupCollisionFilterClass''  // src: EXE (passes the class name "hkpGroupCollisionFilter" to the hkClass constructor sub_140ab1660)
// sub_1400db5d0 -- static-initializer thunk: registers the Havok reflection class descriptor hkpGroupCollisionFilter
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f7870[];
extern char DAT_1432617f0[];
extern char DAT_143266450[];
}

extern "C" void sub_1400db5d0(void) {
  hkClass_ctor(DAT_143266450,
      "hkpGroupCollisionFilter",
      DAT_1432617f0,
      0xd0,
      0,
      0,
      0,
      0,
      DAT_1419f7870,
      2,
      0,
      0,
      0,
      0);
}
