// name: `dynamic initializer for 'hkResourceHandleClass''  // src: LE_MAP (??__EhkResourceHandleClass@@YAXXZ, matched by unique string "hkResourceHandle")
// sub_1400d4be0 -- static-initializer thunk: build the Havok reflection class descriptor "hkResourceHandle"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_143261040[];
extern "C" char DAT_143261090[];

extern "C" void sub_1400d4be0(void) {
  hkClass_ctor(DAT_143261090,
      "hkResourceHandle",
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
