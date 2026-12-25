// name: StaticInit_hkpBreakableConstraintData  // src: GUESS (confidence: medium) (calls hkClass constructor helper sub_140ab1660 with the literal "hkpBreakableConstraintData" and a 0)
// sub_1400d7600 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpBreakableConstraintData" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ed9b0[];
extern "C" char DAT_143263b30[];
extern "C" char DAT_143264550[];

extern "C" void sub_1400d7600(void) {
  hkClass_ctor(DAT_143263b30,
      "hkpBreakableConstraintData", DAT_143264550, 0x48, 0, 0, 0, 0, DAT_1419ed9b0, 7, 0, 0, 0, 0);
}
