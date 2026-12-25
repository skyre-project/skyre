// name: `dynamic initializer for 'hkpConvexListFilterClass''  // src: LE_MAP (??__EhkpConvexListFilterClass@@YAXXZ, matched by unique string "hkpConvexListFilter")
// sub_1400d5460 -- static-initializer thunk: build the Havok reflection class descriptor "hkpConvexListFilter"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e8930[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_143261840[];

extern "C" void sub_1400d5460(void) {
  hkClass_ctor(DAT_143261840,
      "hkpConvexListFilter",
      hkReferencedObjectClass,
      0x10,
      0,
      0,
      DAT_1419e8930,
      1,
      0,
      0,
      0,
      0,
      0,
      0);
}
