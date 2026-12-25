// name: hkbBlenderGeneratorChild_ClassInit  // src: GUESS (confidence: high) (static initializer passing class name string "hkbBlenderGeneratorChild" to hkClass constructor helpe)
// sub_1400cd220 -- static-initializer thunk: build the Havok class descriptor "hkbBlenderGeneratorChild"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325cd10.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c17e8[];
extern "C" char DAT_1419d03b0[];
extern "C" char DAT_14325cd10[];
extern "C" char DAT_14325f7f0[];

extern "C" void sub_1400cd220(void) {
  hkClass_ctor(
      DAT_14325cd10,
      "hkbBlenderGeneratorChild",
      DAT_14325f7f0,
      0x50,
      0,
      0,
      0,
      0,
      DAT_1419d03b0,
      4,
      DAT_1419c17e8,
      0,
      0,
      2);
}
