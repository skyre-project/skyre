// name: InitHkSimpleLocalFrameClass  // src: GUESS (confidence: high) (builds hkClass descriptor for "hkSimpleLocalFrame" via sub_140ab1660 with fixed size 0x80)
// sub_1400cc090 -- static-initializer thunk: build the Havok class descriptor "hkSimpleLocalFrame"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b5a0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bb420[];
extern "C" char DAT_14325b4d0[];
extern "C" char DAT_14325b5a0[];

extern "C" void sub_1400cc090(void) {
  hkClass_ctor(DAT_14325b5a0,
      "hkSimpleLocalFrame",
      DAT_14325b4d0,
      0x80,
      0,
      0,
      0,
      0,
      DAT_1419bb420,
      5,
      0,
      0,
      0,
      1);
}
