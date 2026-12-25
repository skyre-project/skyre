// name: `dynamic initializer for 'hkpRagdollConstraintDataClass''  // src: LE_MAP (order: between 1400d9720 and 1400d9800, callees or strings agree)
// sub_1400d9790 -- static-initializer thunk: registers the Havok reflection class descriptor hkpRagdollConstraintData
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419ebfe8[];
extern char DAT_1419efb68[];
extern char DAT_143263840[];
extern char DAT_143264550[];
}

extern "C" void sub_1400d9790(void) {
  hkClass_ctor(DAT_143263840,
      "hkpRagdollConstraintData",
      DAT_143264550,
      0x180,
      0,
      0,
      DAT_1419efb68,
      1,
      DAT_1419ebfe8,
      1,
      0,
      0,
      0,
      0);
}
