// name: hkbDelayedModifier::InitClassDescriptor  // src: GUESS (confidence: medium) (static initializer passes "hkbDelayedModifier" name, size 0x68, and member table to the hkClass cons)
// sub_1400ced60 -- static-initializer thunk: build the Havok class descriptor "hkbDelayedModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325dc90.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c9880[];
extern "C" char DAT_1419cad28[];
extern "C" char DAT_14325dc90[];
extern "C" char DAT_14325f6f0[];

extern "C" void sub_1400ced60(void) {
  hkClass_ctor(
      DAT_14325dc90,
      "hkbDelayedModifier",
      DAT_14325f6f0,
      0x68,
      0,
      0,
      0,
      0,
      DAT_1419c9880,
      4,
      DAT_1419cad28,
      0,
      0,
      0);
}
