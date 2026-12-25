// name: hkbBindable::InitStaticClass  // src: GUESS (confidence: medium) (builds the "hkbBindable" class descriptor via sub_140ab1660 with object size 0x30 and parent global)
// sub_1400cd0f0 -- static-initializer thunk: build the Havok class descriptor "hkbBindable"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325f7f0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ce890[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325f7f0[];

extern "C" void sub_1400cd0f0(void) {
  hkClass_ctor(
      DAT_14325f7f0,
      "hkbBindable",
      hkReferencedObjectClass,
      0x30,
      0,
      0,
      0,
      0,
      DAT_1419ce890,
      3,
      0,
      0,
      0,
      0);
}
