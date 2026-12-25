// name: StaticInit_hkpDefaultWorldMemoryWatchDogClass  // src: GUESS (confidence: medium) (static initializer passes the "hkpDefaultWorldMemoryWatchDog" string and 0x18 object size to the hkC)
// sub_1400d7f90 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpDefaultWorldMemoryWatchDog" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ee4e8[];
extern "C" char DAT_143264ef0[];
extern "C" char DAT_143264f70[];

extern "C" void sub_1400d7f90(void) {
  hkClass_ctor(DAT_143264ef0,
      "hkpDefaultWorldMemoryWatchDog", DAT_143264f70, 0x18, 0, 0, 0, 0, DAT_1419ee4e8, 1, 0, 0, 0, 1);
}
