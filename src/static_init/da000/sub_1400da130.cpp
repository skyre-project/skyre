// name: `dynamic initializer for 'hkpStiffSpringConstraintDataClass''  // src: LE_MAP (order: between 1400da0d0 and 1400da1a0, callees or strings agree)
// sub_1400da130 -- static-initializer thunk: registers the Havok reflection class descriptor hkpStiffSpringConstraintData
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419edac8[];
extern char DAT_143263910[];
extern char DAT_143264550[];
}

extern "C" void sub_1400da130(void) {
  hkClass_ctor(DAT_143263910,
      "hkpStiffSpringConstraintData",
      DAT_143264550,
      0x60,
      0,
      0,
      0,
      0,
      DAT_1419edac8,
      1,
      0,
      0,
      0,
      0);
}
