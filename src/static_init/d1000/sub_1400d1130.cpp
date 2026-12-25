// name: hkbIntEventPayload::InitClassDescriptor  // src: GUESS (confidence: medium) (static initializer passes the class-name string "hkbIntEventPayload", 0x18 object size, and one memb)
// sub_1400d1130 -- static-initializer thunk: build the Havok class descriptor "hkbIntEventPayload"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325c840.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c7098[];
extern "C" char DAT_14325c740[];
extern "C" char DAT_14325c840[];

extern "C" void sub_1400d1130(void) {
  hkClass_ctor(DAT_14325c840, "hkbIntEventPayload", DAT_14325c740, 0x18,
      0, 0, 0, 0, DAT_1419c7098, 1, 0, 0, 0, 0);
}
