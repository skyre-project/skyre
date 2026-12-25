// name: `dynamic initializer for 'hkpPulleyConstraintDataClass''  // src: LE_MAP (order: between 1400d94c0 and 1400d9590, callees or strings agree)
// sub_1400d9520 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpPulleyConstraintData" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ef238[];
extern "C" char DAT_1432644d0[];
extern "C" char DAT_143264550[];

extern "C" void sub_1400d9520(void) {
  hkClass_ctor(DAT_1432644d0,
      "hkpPulleyConstraintData", DAT_143264550, 0x90, 0, 0, 0, 0, DAT_1419ef238, 1, 0, 0, 0, 0);
}
