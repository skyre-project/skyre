// name: `dynamic initializer for 'hkSphereClass''  // src: LE_MAP (??__EhkSphereClass@@YAXXZ, matched by unique string "hkSphere")
// sub_1400cc160 -- static-initializer thunk: build the Havok class descriptor "hkSphere"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b620.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bb5d8[];
extern "C" char DAT_14325b620[];

extern "C" void sub_1400cc160(void) {
  hkClass_ctor(hkSphereClass,
      "hkSphere",
      0,
      0x10,
      0,
      0,
      0,
      0,
      hkSphere_Members,
      1,
      0,
      0,
      0,
      0);
}
