// name: `dynamic initializer for 'hkpRagdollLimitsDataClass''  // src: EXE (passes the class name "hkpRagdollLimitsData" to the hkClass constructor sub_140ab1660)
// sub_1400d98d0 -- static-initializer thunk: registers the Havok reflection class descriptor hkpRagdollLimitsData
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419ee8e8[];
extern char DAT_143263da0[];
extern char DAT_143264550[];
}

extern "C" void sub_1400d98d0(void) {
  hkClass_ctor(DAT_143263da0,
      "hkpRagdollLimitsData",
      DAT_143264550,
      0xd0,
      0,
      0,
      0,
      0,
      DAT_1419ee8e8,
      1,
      0,
      0,
      0,
      0);
}
