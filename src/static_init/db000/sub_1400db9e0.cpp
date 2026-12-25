// name: hkpPhysicsSystemWithContacts_RegisterClass  // src: GUESS (confidence: medium) (passes "hkpPhysicsSystemWithContacts" string and a global descriptor to hkClass constructor helper)
// sub_1400db9e0 -- static-initializer thunk: registers the Havok reflection class descriptor hkpPhysicsSystemWithContacts
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f84d8[];
extern char DAT_143265040[];
extern char DAT_143265f30[];
}

extern "C" void sub_1400db9e0(void) {
  hkClass_ctor(DAT_143265f30,
      "hkpPhysicsSystemWithContacts",
      DAT_143265040,
      0x78,
      0,
      0,
      0,
      0,
      DAT_1419f84d8,
      1,
      0,
      0,
      0,
      0);
}
