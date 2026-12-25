// name: `dynamic initializer for 'hkResourceContainerClass''  // src: LE_MAP (??__EhkResourceContainerClass@@YAXXZ, matched by unique string "hkResourceContainer")
// sub_1400d4b80 -- static-initializer thunk: build the Havok reflection class descriptor "hkResourceContainer"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_143261040[];
extern "C" char DAT_1432610e0[];

extern "C" void sub_1400d4b80(void) {
  hkClass_ctor(DAT_1432610e0,
      "hkResourceContainer",
      DAT_143261040,
      0x10,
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
