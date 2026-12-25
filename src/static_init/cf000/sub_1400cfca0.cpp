// name: hkbExpressionCondition::InitClassDescriptor  // src: GUESS (confidence: medium) (static initializer passes the class name string "hkbExpressionCondition" to the hkClass constructor )
// sub_1400cfca0 -- static-initializer thunk: build the Havok class descriptor "hkbExpressionCondition"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325c2c0.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cddd0[];
extern "C" char DAT_14325c2c0[];
extern "C" char DAT_14325c3c0[];

extern "C" void sub_1400cfca0(void) {
  hkClass_ctor(DAT_14325c2c0, "hkbExpressionCondition", DAT_14325c3c0, 0x20,
      0, 0, 0, 0, DAT_1419cddd0, 2, 0, 0, 0, 1);
}
