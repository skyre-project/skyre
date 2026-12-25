// name: hkpBallSocketChainData_StaticInit  // src: GUESS (confidence: medium) (static thunk passes "hkpBallSocketChainData" string, parent, size 0x50 to hkClass constructor helper)
// sub_1400d7340 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpBallSocketChainData" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ef560[];
extern "C" char DAT_143263c00[];
extern "C" char DAT_143263ef0[];

extern "C" void sub_1400d7340(void) {
  hkClass_ctor(DAT_143263c00,
      "hkpBallSocketChainData", DAT_143263ef0, 0x50, 0, 0, 0, 0, DAT_1419ef560, 6, 0, 0, 0, 0);
}
