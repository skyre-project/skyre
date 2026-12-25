// name: RegisterHkpThinBoxMotionClass  // src: GUESS (confidence: medium) (static initializer passes "hkpThinBoxMotion" name and size 0x140 to the hkClass constructor helper)
// sub_1400da200 -- static-initializer thunk: registers the Havok reflection class descriptor hkpThinBoxMotion
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1432648b0[];
extern char DAT_143264930[];
}

extern "C" void sub_1400da200(void) {
  hkClass_ctor(DAT_1432648b0,
      "hkpThinBoxMotion",
      DAT_143264930,
      0x140,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0);
}
