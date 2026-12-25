// name: hkpReorientAction_RegisterClass  // src: GUESS (confidence: high) (passes "hkpReorientAction" string and class descriptor globals to sub_140ab1660)
// sub_1400dbd10 -- static-initializer thunk: registers the Havok reflection class descriptor hkpReorientAction
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f7930[];
extern char DAT_143262e60[];
extern char DAT_143265df0[];
}

extern "C" void sub_1400dbd10(void) {
  hkClass_ctor(DAT_143265df0,
      "hkpReorientAction",
      DAT_143262e60,
      0x70,
      0,
      0,
      0,
      0,
      DAT_1419f7930,
      4,
      0,
      0,
      0,
      0);
}
