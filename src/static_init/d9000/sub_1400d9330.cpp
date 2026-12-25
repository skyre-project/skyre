// name: `dynamic initializer for 'hkpPrismaticConstraintDataClass''  // src: LE_MAP (order: between 1400d92c0 and 1400d93a0, callees or strings agree)
// sub_1400d9330 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpPrismaticConstraintData" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ecae8[];
extern "C" char DAT_1432636a0[];
extern "C" char DAT_143264550[];

extern "C" void sub_1400d9330(void) {
  hkClass_ctor(DAT_1432636a0,
      "hkpPrismaticConstraintData", DAT_143264550, 0xf0, 0, 0, 0, 0, DAT_1419ecae8, 1, 0, 0, 0, 0);
}
