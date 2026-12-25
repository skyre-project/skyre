// name: `dynamic initializer for 'hkQTransformClass''  // src: LE_MAP (??__EhkQTransformClass@@YAXXZ, matched by unique string "hkQTransform")
// sub_1400cbdc0 -- static-initializer thunk: build the Havok class descriptor "hkQTransform"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325aa20.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bd120[];
extern "C" char DAT_14325aa20[];

extern "C" void sub_1400cbdc0(void) {
  hkClass_ctor(hkQTransformClass,
      "hkQTransform",
      0,
      0x20,
      0,
      0,
      0,
      0,
      hkQTransform_Members,
      2,
      0,
      0,
      0,
      0);
}
