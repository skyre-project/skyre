// name: hkpMotorAction_RegisterClass  // src: GUESS (confidence: high) (registers "hkpMotorAction" descriptor via hkClass helper at static init)
// sub_1400db6a0 -- static-initializer thunk: registers the Havok reflection class descriptor hkpMotorAction
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f8d70[];
extern char DAT_143262e60[];
extern char DAT_143265da0[];
}

extern "C" void sub_1400db6a0(void) {
  hkClass_ctor(DAT_143265da0,
      "hkpMotorAction",
      DAT_143262e60,
      0x60,
      0,
      0,
      0,
      0,
      DAT_1419f8d70,
      4,
      0,
      0,
      0,
      0);
}
