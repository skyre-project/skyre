// name: `dynamic initializer for 'hkbExpressionDataClass''  // src: LE_MAP (??__EhkbExpressionDataClass@@YAXXZ, matched by unique string "hkbExpressionData")
// sub_1400cfe40 -- static-initializer thunk: build the Havok class descriptor "hkbExpressionData"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325de90.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c1a90[];
extern "C" char DAT_1419c3cc8[];
extern "C" char DAT_1420bfab0[];
extern "C" char DAT_14325de90[];

extern "C" void sub_1400cfe40(void) {
  hkClass_ctor(DAT_14325de90, "hkbExpressionData", 0, 0x18,
      0, 0, DAT_1419c1a90, 1, DAT_1420bfab0, 6, DAT_1419c3cc8, 0, 0, 0);
}
