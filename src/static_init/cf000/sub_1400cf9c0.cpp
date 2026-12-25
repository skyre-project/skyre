// name: InitHkbEventSequencedDataClass  // src: GUESS (confidence: medium) (static initializer passing the literal "hkbEventSequencedData", size 0x20, and one member to the hkC)
// sub_1400cf9c0 -- static-initializer thunk: build the Havok class descriptor "hkbEventSequencedData"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325fc10.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c6698[];
extern "C" char DAT_14325fb70[];
extern "C" char DAT_14325fc10[];

extern "C" void sub_1400cf9c0(void) {
  hkClass_ctor(DAT_14325fc10, "hkbEventSequencedData", DAT_14325fb70, 0x20,
      0, 0, 0, 0, DAT_1419c6698, 1, 0, 0, 0, 0);
}
