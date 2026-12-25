// name: `dynamic initializer for 'hkpBallAndSocketConstraintDataClass''  // src: LE_MAP (order: between 1400d7200 and 1400d72e0, callees or strings agree)
// sub_1400d7270 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpBallAndSocketConstraintData" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ee848[];
extern "C" char DAT_143263140[];
extern "C" char DAT_143264550[];

extern "C" void sub_1400d7270(void) {
  hkClass_ctor(DAT_143263140,
      "hkpBallAndSocketConstraintData", DAT_143264550, 0x70, 0, 0, 0, 0, DAT_1419ee848, 1, 0, 0, 0, 0);
}
