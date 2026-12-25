// name: InitHkpMaterialClass  // src: GUESS (confidence: medium) (static initializer passes "hkpMaterial" name and sizes to hkClass constructor helper sub_140ab1660)
// sub_1400d8b50 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpMaterial" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ec5b0[];
extern "C" char DAT_1419ec740[];
extern "C" char DAT_1420c3070[];
extern "C" char DAT_143263000[];

extern "C" void sub_1400d8b50(void) {
  hkClass_ctor(DAT_143263000,
      "hkpMaterial", 0, 0xc, 0, 0, DAT_1419ec5b0, 1, DAT_1420c3070, 4, DAT_1419ec740, 0, 0, 2);
}
