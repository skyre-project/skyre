// name: InitHkpPointToPathConstraintDataClass  // src: GUESS (confidence: medium) (static initializer passing the literal "hkpPointToPathConstraintData", object size 0xc0, and member/)
// sub_1400d8ff0 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpPointToPathConstraintData" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ef018[];
extern "C" char DAT_1420c34d0[];
extern "C" char DAT_143263500[];
extern "C" char DAT_143264550[];

extern "C" void sub_1400d8ff0(void) {
  hkClass_ctor(DAT_143263500,
      "hkpPointToPathConstraintData", DAT_143264550, 0xc0, 0, 0, DAT_1419ef018, 1, DAT_1420c34d0, 5, 0, 0, 0, 0);
}
