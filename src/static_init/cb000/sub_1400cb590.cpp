// name: `dynamic initializer for 'hkContactPointMaterialClass''  // src: LE_MAP (??__EhkContactPointMaterialClass@@YAXXZ, matched by unique string "hkContactPointMaterial")
// sub_1400cb590 -- static-initializer thunk: build the Havok class descriptor "hkContactPointMaterial"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b760.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bb510[];
extern "C" char DAT_1419bb7e0[];
extern "C" char DAT_1419bb808[];
extern "C" char DAT_14325b760[];

extern "C" void sub_1400cb590(void) {
  hkClass_ctor(hkContactPointMaterialClass,
      "hkContactPointMaterial",
      0,
      0x10,
      0,
      0,
      DAT_1419bb7e0,
      1,
      DAT_1419bb510,
      5,
      DAT_1419bb808,
      0,
      0,
      0);
}
