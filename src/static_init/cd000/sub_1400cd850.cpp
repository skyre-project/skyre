// name: InitClassDesc_hkbBoolVariableSequencedData  // src: GUESS (confidence: medium) (static thunk passes the class name string, parent class, 0x28 object size and two members to the hkC)
// sub_1400cd850 -- static-initializer thunk: build the Havok class descriptor "hkbBoolVariableSequencedData"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325fdb0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c9f50[];
extern "C" char DAT_1419ca2e0[];
extern "C" char DAT_14325fb70[];
extern "C" char DAT_14325fdb0[];

extern "C" void sub_1400cd850(void) {
  hkClass_ctor(
      DAT_14325fdb0,
      "hkbBoolVariableSequencedData",
      DAT_14325fb70,
      0x28,
      0,
      0,
      0,
      0,
      DAT_1419c9f50,
      2,
      DAT_1419ca2e0,
      0,
      0,
      0);
}
