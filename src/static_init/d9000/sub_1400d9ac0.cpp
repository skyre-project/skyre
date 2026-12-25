// name: `dynamic initializer for 'hkpRotationalConstraintDataClass''  // src: LE_MAP (order: between 1400d9a60 and 1400d9b30, callees or strings agree)
// sub_1400d9ac0 -- static-initializer thunk: registers the Havok reflection class descriptor hkpRotationalConstraintData
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419efe98[];
extern char DAT_143263ab0[];
extern char DAT_143264550[];
}

extern "C" void sub_1400d9ac0(void) {
  hkClass_ctor(DAT_143263ab0,
      "hkpRotationalConstraintData",
      DAT_143264550,
      0xa0,
      0,
      0,
      0,
      0,
      DAT_1419efe98,
      1,
      0,
      0,
      0,
      0);
}
