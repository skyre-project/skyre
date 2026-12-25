// name: InitHkbGeneratorTransitionEffectClass  // src: GUESS (confidence: high) (static thunk passes the "hkbGeneratorTransitionEffect" string and 0x90 size to the hkClass construct)
// sub_1400d0620 -- static-initializer thunk: build the Havok class descriptor "hkbGeneratorTransitionEffect"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_143260580.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c9240[];
extern "C" char DAT_1419cb380[];
extern "C" char DAT_1419cca40[];
extern "C" char DAT_143260580[];
extern "C" char DAT_143260680[];

extern "C" void sub_1400d0620(void) {
  hkClass_ctor(DAT_143260580, "hkbGeneratorTransitionEffect", DAT_143260680, 0x90,
      0, 0, DAT_1419cb380, 2, DAT_1419c9240, 0x10, DAT_1419cca40, 0, 0, 1);
}
