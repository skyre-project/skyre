// name: `dynamic initializer for 'hkpLinkedCollidableClass''  // src: LE_MAP (??__EhkpLinkedCollidableClass@@YAXXZ, matched by unique string "hkpLinkedCollidable")
// sub_1400d5b50 -- static-initializer thunk: build the Havok reflection class descriptor "hkpLinkedCollidable"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e8d90[];
extern "C" char DAT_143261410[];
extern "C" char DAT_1432614b0[];

extern "C" void sub_1400d5b50(void) {
  hkClass_ctor(DAT_1432614b0,
      "hkpLinkedCollidable",
      DAT_143261410,
      0x80,
      0,
      0,
      0,
      0,
      hkpLinkedCollidable_Members,
      1,
      0,
      0,
      0,
      0);
}
