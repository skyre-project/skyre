// name: `dynamic initializer for 'hkpLinearParametricCurveClass''  // src: LE_MAP (order: between 1400d8950 and 1400d8a20, callees or strings agree)
// sub_1400d89b0 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpLinearParametricCurve" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419edba0[];
extern "C" char DAT_143263430[];
extern "C" char DAT_1432634b0[];

extern "C" void sub_1400d89b0(void) {
  hkClass_ctor(DAT_143263430,
      "hkpLinearParametricCurve", DAT_1432634b0, 0x50, 0, 0, 0, 0, DAT_1419edba0, 5, 0, 0, 0, 0);
}
