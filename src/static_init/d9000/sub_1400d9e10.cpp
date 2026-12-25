// name: hkpSphereMotion::RegisterReflectionClass  // src: GUESS (confidence: medium) (passes the string "hkpSphereMotion" and size 0x140 to the hkClass helper; static-init thunk)
// sub_1400d9e10 -- static-initializer thunk: registers the Havok reflection class descriptor hkpSphereMotion
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_143264bb0[];
extern char DAT_143264c30[];
}

extern "C" void sub_1400d9e10(void) {
  hkClass_ctor(DAT_143264bb0,
      "hkpSphereMotion",
      DAT_143264c30,
      0x140,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0);
}
