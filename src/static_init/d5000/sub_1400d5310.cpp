// name: `dynamic initializer for 'hkpCollisionFilterClass''  // src: LE_MAP (??__EhkpCollisionFilterClass@@YAXXZ, matched by unique string "hkpCollisionFilter")
// sub_1400d5310 -- static-initializer thunk: build the Havok reflection class descriptor "hkpCollisionFilter"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e8880[];
extern "C" char DAT_1420c2a40[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_1432617f0[];

extern "C" void sub_1400d5310(void) {
  hkClass_ctor(DAT_1432617f0,
      "hkpCollisionFilter",
      hkReferencedObjectClass,
      0x48,
      0,
      4,
      DAT_1419e8880,
      1,
      DAT_1420c2a40,
      3,
      0,
      0,
      0,
      0);
}
