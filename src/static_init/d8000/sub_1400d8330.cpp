// name: InitHkpGenericConstraintDataClass  // src: GUESS (confidence: medium) (static thunk passes "hkpGenericConstraintData" and 0x80 object size to the hkClass constructor helpe)
// sub_1400d8330 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpGenericConstraintData" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ec850[];
extern "C" char DAT_143264040[];
extern "C" char DAT_143264550[];

extern "C" void sub_1400d8330(void) {
  hkClass_ctor(DAT_143264040,
      "hkpGenericConstraintData", DAT_143264550, 0x80, 0, 0, 0, 0, DAT_1419ec850, 2, 0, 0, 0, 0);
}
