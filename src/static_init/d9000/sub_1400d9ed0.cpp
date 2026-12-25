// name: Register_hkpSpringDamperConstraintMotor_Class  // src: GUESS (confidence: medium) (static init passes the class name string and parent descriptor to the hkClass constructor helper sub)
// sub_1400d9ed0 -- static-initializer thunk: registers the Havok reflection class descriptor hkpSpringDamperConstraintMotor
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419edf10[];
extern char DAT_1432642e0[];
extern char DAT_143264430[];
}

extern "C" void sub_1400d9ed0(void) {
  hkClass_ctor(DAT_1432642e0,
      "hkpSpringDamperConstraintMotor",
      DAT_143264430,
      0x28,
      0,
      0,
      0,
      0,
      DAT_1419edf10,
      2,
      0,
      0,
      0,
      0);
}
