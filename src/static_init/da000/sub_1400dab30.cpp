// name: hkpAngularDashpotAction::RegisterClassDescriptor  // src: GUESS (confidence: medium) (static init passes the "hkpAngularDashpotAction" string, 0x60 object size, and a global descriptor t)
// sub_1400dab30 -- static-initializer thunk: registers the Havok reflection class descriptor hkpAngularDashpotAction
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f8420[];
extern char DAT_143262e10[];
extern char DAT_143265a30[];
}

extern "C" void sub_1400dab30(void) {
  hkClass_ctor(DAT_143265a30,
      "hkpAngularDashpotAction",
      DAT_143262e10,
      0x60,
      0,
      0,
      0,
      0,
      DAT_1419f8420,
      3,
      0,
      0,
      0,
      0);
}
