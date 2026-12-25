// name: hkpMouseSpringAction::RegisterClass  // src: GUESS (confidence: high) (static initializer passes "hkpMouseSpringAction" string and class descriptor to hkClass constructor )
// sub_1400db840 -- static-initializer thunk: registers the Havok reflection class descriptor hkpMouseSpringAction
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f7500[];
extern char DAT_143262e60[];
extern char DAT_143265590[];
}

extern "C" void sub_1400db840(void) {
  hkClass_ctor(DAT_143265590,
      "hkpMouseSpringAction",
      DAT_143262e60,
      0x90,
      0,
      0,
      0,
      0,
      DAT_1419f7500,
      8,
      0,
      0,
      0,
      0);
}
