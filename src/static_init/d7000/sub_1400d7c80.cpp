// name: hkpConstraintCollisionFilter::InitHkClass  // src: GUESS (confidence: medium) (builds hkClass descriptor for "hkpConstraintCollisionFilter" via sub_140ab1660 at static init)
// sub_1400d7c80 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpConstraintCollisionFilter" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_143262eb0[];
extern "C" char DAT_143262f80[];

extern "C" void sub_1400d7c80(void) {
  hkClass_ctor(DAT_143262eb0,
      "hkpConstraintCollisionFilter", DAT_143262f80, 0x68, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0);
}
