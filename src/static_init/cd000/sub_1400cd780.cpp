// name: `dynamic initializer for 'hkbBoneWeightArrayClass''  // src: LE_MAP (order: between 1400cd720 and 1400cd7f0, callees or strings agree)
// sub_1400cd780 -- static-initializer thunk: build the Havok class descriptor "hkbBoneWeightArray"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325bf70.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c49f8[];
extern "C" char DAT_14325bf70[];
extern "C" char DAT_14325f7f0[];

extern "C" void sub_1400cd780(void) {
  hkClass_ctor(
      DAT_14325bf70,
      "hkbBoneWeightArray",
      DAT_14325f7f0,
      0x40,
      0,
      0,
      0,
      0,
      DAT_1419c49f8,
      1,
      0,
      0,
      0,
      0);
}
