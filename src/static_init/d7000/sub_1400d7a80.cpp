// name: hkpConstraintChainData::InitStaticClass  // src: GUESS (confidence: medium) (static initializer passes the "hkpConstraintChainData" string and 0x18 object size to the hkClass co)
// sub_1400d7a80 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpConstraintChainData" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_143263ef0[];
extern "C" char DAT_143264550[];

extern "C" void sub_1400d7a80(void) {
  hkClass_ctor(DAT_143263ef0,
      "hkpConstraintChainData", DAT_143264550, 0x18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}
