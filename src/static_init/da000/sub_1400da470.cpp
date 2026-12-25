// name: `dynamic initializer for 'hkpWheelConstraintDataClass''  // src: LE_MAP (order: between 1400da400 and 1400da4e0, callees or strings agree)
// sub_1400da470 -- static-initializer thunk: registers the Havok reflection class descriptor hkpWheelConstraintData
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419ef260[];
extern char DAT_1432639e0[];
extern char DAT_143264550[];
}

extern "C" void sub_1400da470(void) {
  hkClass_ctor(DAT_1432639e0,
      "hkpWheelConstraintData",
      DAT_143264550,
      0x170,
      0,
      0,
      0,
      0,
      DAT_1419ef260,
      3,
      0,
      0,
      0,
      0);
}
