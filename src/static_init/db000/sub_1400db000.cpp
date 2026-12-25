// name: hkpDashpotAction_RegisterClass  // src: GUESS (confidence: high) (static initializer passes "hkpDashpotAction" string to hkClass constructor helper)
// sub_1400db000 -- static-initializer thunk: registers the Havok reflection class descriptor hkpDashpotAction
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f7b50[];
extern char DAT_143262e10[];
extern char DAT_143265e40[];
}

extern "C" void sub_1400db000(void) {
  hkClass_ctor(DAT_143265e40,
      "hkpDashpotAction",
      DAT_143262e10,
      0x80,
      0,
      0,
      0,
      0,
      DAT_1419f7b50,
      4,
      0,
      0,
      0,
      0);
}
