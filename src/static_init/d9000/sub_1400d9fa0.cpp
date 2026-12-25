// name: RegisterHkpStiffSpringChainDataClass  // src: GUESS (confidence: medium) (static initializer passing the "hkpStiffSpringChainData" name, 0x50 object size, and 5 members to th)
// sub_1400d9fa0 -- static-initializer thunk: registers the Havok reflection class descriptor hkpStiffSpringChainData
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419efdd0[];
extern char DAT_143263e70[];
extern char DAT_143263ef0[];
}

extern "C" void sub_1400d9fa0(void) {
  hkClass_ctor(DAT_143263e70,
      "hkpStiffSpringChainData",
      DAT_143263ef0,
      0x50,
      0,
      0,
      0,
      0,
      DAT_1419efdd0,
      5,
      0,
      0,
      0,
      0);
}
