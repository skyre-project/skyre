// name: hkbEventDrivenModifier::InitClassDescriptor  // src: GUESS (confidence: medium) (builds hkClass for "hkbEventDrivenModifier" via sub_140ab1660 with size 0x68 at static init)
// sub_1400cf460 -- static-initializer thunk: build the Havok class descriptor "hkbEventDrivenModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325e130.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cd8b0[];
extern "C" char DAT_1419cf8c8[];
extern "C" char DAT_14325e130[];
extern "C" char DAT_14325f6f0[];

extern "C" void sub_1400cf460(void) {
  hkClass_ctor(DAT_14325e130, "hkbEventDrivenModifier", DAT_14325f6f0, 0x68,
      0, 0, 0, 0, DAT_1419cd8b0, 4, DAT_1419cf8c8, 0, 0, 0);
}
