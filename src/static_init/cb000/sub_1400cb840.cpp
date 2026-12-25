// name: `dynamic initializer for 'hkGeometryTriangleClass''  // src: LE_MAP (??__EhkGeometryTriangleClass@@YAXXZ, matched by unique string "hkGeometryTriangle")
// sub_1400cb840 -- static-initializer thunk: build the Havok class descriptor "hkGeometryTriangle"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b670.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bcf00[];
extern "C" char DAT_14325b670[];

extern "C" void sub_1400cb840(void) {
  hkClass_ctor(hkGeometryTriangleClass,
      "hkGeometryTriangle",
      0,
      0x10,
      0,
      0,
      0,
      0,
      DAT_1419bcf00,
      4,
      0,
      0,
      0,
      0);
}
