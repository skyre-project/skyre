// name: `dynamic initializer for 'hkpLimitedHingeConstraintDataClass''  // src: LE_MAP (order: between 1400d8870 and 1400d8950, callees or strings agree)
// sub_1400d88e0 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpLimitedHingeConstraintData" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419eef28[];
extern "C" char DAT_1432633b0[];
extern "C" char DAT_143264550[];

extern "C" void sub_1400d88e0(void) {
  hkClass_ctor(DAT_1432633b0,
      "hkpLimitedHingeConstraintData", DAT_143264550, 0x110, 0, 0, 0, 0, DAT_1419eef28, 1, 0, 0, 0, 0);
}
