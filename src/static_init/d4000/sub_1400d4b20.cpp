// name: `dynamic initializer for 'hkResourceBaseClass''  // src: LE_MAP (??__EhkResourceBaseClass@@YAXXZ, matched by unique string "hkResourceBase")
// sub_1400d4b20 -- static-initializer thunk: build the Havok reflection class descriptor "hkResourceBase"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e59c8[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_143261040[];

extern "C" void sub_1400d4b20(void) {
  hkClass_ctor(DAT_143261040,
      "hkResourceBase",
      hkReferencedObjectClass,
      0x10,
      0,
      0,
      DAT_1419e59c8,
      1,
      0,
      0,
      0,
      0,
      0,
      0);
}
