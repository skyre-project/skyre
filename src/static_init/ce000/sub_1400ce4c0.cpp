// name: `dynamic initializer for 'hkbCompiledExpressionSetTokenClass''  // src: LE_MAP (??__EhkbCompiledExpressionSetTokenClass@@YAXXZ, matched by unique string "hkbCompiledExpressionSetToken")
// sub_1400ce4c0 -- static-initializer thunk: build the Havok class descriptor "hkbCompiledExpressionSetToken"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_143260720.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c4920[];
extern "C" char DAT_1420c2300[];
extern "C" char DAT_143260720[];

extern "C" void sub_1400ce4c0(void) {
  hkClass_ctor(
      DAT_143260720,
      "hkbCompiledExpressionSetToken",
      0,
      8,
      0,
      0,
      DAT_1419c4920,
      2,
      DAT_1420c2300,
      3,
      0,
      0,
      0,
      0);
}
