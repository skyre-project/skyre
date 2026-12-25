// name: `dynamic initializer for 'hkpShapeContainerClass''  // src: LE_MAP (??__EhkpShapeContainerClass@@YAXXZ, matched by unique string "hkpShapeContainer")
// sub_1400d64a0 -- static-initializer thunk: build the Havok reflection class descriptor "hkpShapeContainer"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_143262590[];

extern "C" void sub_1400d64a0(void) {
  hkClass_ctor(hkpShapeContainerClass,
      "hkpShapeContainer",
      0,
      8,
      0,
      1,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0);
}
