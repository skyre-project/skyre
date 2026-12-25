// name: RegisterHkbBlendingTransitionEffectClass  // src: GUESS (confidence: medium) (static initializer passes "hkbBlendingTransitionEffect" string, size 0x90, and parent to the hkClass)
// sub_1400cd500 -- static-initializer thunk: build the Havok class descriptor "hkbBlendingTransitionEffect"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_143260480.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c5260[];
extern "C" char DAT_1419c6c08[];
extern "C" char DAT_1420c1f30[];
extern "C" char DAT_143260480[];
extern "C" char DAT_143260680[];

extern "C" void sub_1400cd500(void) {
  hkClass_ctor(
      DAT_143260480,
      "hkbBlendingTransitionEffect",
      DAT_143260680,
      0x90,
      0,
      0,
      DAT_1419c5260,
      2,
      DAT_1420c1f30,
      12,
      DAT_1419c6c08,
      0,
      0,
      1);
}
