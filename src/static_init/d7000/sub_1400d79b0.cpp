// name: `dynamic initializer for 'hkpCogWheelConstraintDataClass''  // src: LE_MAP (order: between 1400d7950 and 1400d7a20, callees or strings agree)
// sub_1400d79b0 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpCogWheelConstraintData" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ef0f8[];
extern "C" char DAT_143263210[];
extern "C" char DAT_143264550[];

extern "C" void sub_1400d79b0(void) {
  hkClass_ctor(DAT_143263210,
      "hkpCogWheelConstraintData", DAT_143264550, 0xc0, 0, 0, 0, 0, DAT_1419ef0f8, 1, 0, 0, 0, 0);
}
