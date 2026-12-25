// name: hkbIntVariableSequencedData_StaticInit  // src: GUESS (confidence: medium) (no-arg thunk calls hkClass constructor helper with class name "hkbIntVariableSequencedData" and obje)
// sub_1400d1200 -- static-initializer thunk: build the Havok class descriptor "hkbIntVariableSequencedData"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325fe80.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cc330[];
extern "C" char DAT_1419cc950[];
extern "C" char DAT_14325fb70[];
extern "C" char DAT_14325fe80[];

extern "C" void sub_1400d1200(void) {
  hkClass_ctor(DAT_14325fe80, "hkbIntVariableSequencedData", DAT_14325fb70, 0x28,
      0, 0, 0, 0, DAT_1419cc330, 2, DAT_1419cc950, 0, 0, 0);
}
