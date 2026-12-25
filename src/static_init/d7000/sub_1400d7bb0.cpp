// name: hkpConstraintChainInstance::RegisterClass  // src: GUESS (confidence: medium) (builds hkClass descriptor with class name string, size 0x88, and member count; static-init thunk)
// sub_1400d7bb0 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpConstraintChainInstance" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ec6f0[];
extern "C" char DAT_143263f40[];
extern "C" char DAT_1432645f0[];

extern "C" void sub_1400d7bb0(void) {
  hkClass_ctor(DAT_143263f40,
      "hkpConstraintChainInstance", DAT_1432645f0, 0x88, 0, 0, 0, 0, DAT_1419ec6f0, 2, 0, 0, 0, 0);
}
