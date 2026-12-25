// name: `dynamic initializer for 'hkGeometryClass''  // src: LE_MAP (??__EhkGeometryClass@@YAXXZ, matched by unique string "hkGeometry")
// sub_1400cb7e0 -- static-initializer thunk: build the Havok class descriptor "hkGeometry"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b6c0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bcfd0[];
extern "C" char DAT_14325b6c0[];

extern "C" void sub_1400cb7e0(void) {
  hkClass_ctor(hkGeometryClass,
      "hkGeometry",
      0,
      0x20,
      0,
      0,
      0,
      0,
      DAT_1419bcfd0,
      2,
      0,
      0,
      0,
      0);
}
