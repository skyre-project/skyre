// name: hkpVelocityConstraintMotor_StaticInit  // src: GUESS (confidence: high) (registers hkpVelocityConstraintMotor class descriptor via hkClass constructor helper)
// sub_1400da330 -- static-initializer thunk: registers the Havok reflection class descriptor hkpVelocityConstraintMotor
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419ee7a0[];
extern char DAT_143264360[];
extern char DAT_143264430[];
}

extern "C" void sub_1400da330(void) {
  hkClass_ctor(DAT_143264360,
      "hkpVelocityConstraintMotor",
      DAT_143264430,
      0x30,
      0,
      0,
      0,
      0,
      DAT_1419ee7a0,
      3,
      0,
      0,
      0,
      0);
}
