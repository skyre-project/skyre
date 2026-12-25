// name: InitHkpCharacterMotionClass  // src: GUESS (confidence: medium) (static initializer passes the "hkpCharacterMotion" string and a 0x140 object size to the hkClass con)
// sub_1400d7890 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpCharacterMotion" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1432649b0[];
extern "C" char DAT_143264c30[];

extern "C" void sub_1400d7890(void) {
  hkClass_ctor(DAT_1432649b0,
      "hkpCharacterMotion", DAT_143264c30, 0x140, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}
