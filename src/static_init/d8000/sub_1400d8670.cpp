// name: `dynamic initializer for 'hkpHingeLimitsDataClass''  // src: LE_MAP (order: between 1400d8600 and 1400d86e0, callees or strings agree)
// sub_1400d8670 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpHingeLimitsData" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ec3d8[];
extern "C" char DAT_143263cd0[];
extern "C" char DAT_143264550[];

extern "C" void sub_1400d8670(void) {
  hkClass_ctor(DAT_143263cd0,
      "hkpHingeLimitsData", DAT_143264550, 0xb0, 0, 0, 0, 0, DAT_1419ec3d8, 1, 0, 0, 0, 0);
}
