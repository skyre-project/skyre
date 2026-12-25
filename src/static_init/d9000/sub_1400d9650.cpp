// name: `dynamic initializer for 'hkpRackAndPinionConstraintDataClass''  // src: LE_MAP (order: between 1400d95f0 and 1400d96c0, callees or strings agree)
// sub_1400d9650 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpRackAndPinionConstraintData" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419eeaf8[];
extern "C" char DAT_1419eeff0[];
extern "C" char DAT_143263770[];
extern "C" char DAT_143264550[];

extern "C" void sub_1400d9650(void) {
  hkClass_ctor(DAT_143263770,
      "hkpRackAndPinionConstraintData", DAT_143264550, 0xc0, 0, 0, DAT_1419eeaf8, 1, DAT_1419eeff0, 1, 0, 0, 0, 0);
}
