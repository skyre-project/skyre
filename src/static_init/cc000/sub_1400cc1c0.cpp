// name: `dynamic initializer for 'hkSweptTransformClass''  // src: LE_MAP (??__EhkSweptTransformClass@@YAXXZ, matched by unique string "hkSweptTransform")
// sub_1400cc1c0 -- static-initializer thunk: build the Havok class descriptor "hkSweptTransform"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325aa70.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bcc90[];
extern "C" char DAT_14325aa70[];

extern "C" void sub_1400cc1c0(void) {
  hkClass_ctor(hkSweptTransformClass,
      "hkSweptTransform",
      0,
      0x50,
      0,
      0,
      0,
      0,
      DAT_1419bcc90,
      5,
      0,
      0,
      0,
      0);
}
