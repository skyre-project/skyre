// name: hkbBlenderGenerator::InitClassDescriptor  // src: GUESS (confidence: medium) (static init thunk passing the "hkbBlenderGenerator" string, parent, 0xa0 size, and member tables to )
// sub_1400cd350 -- static-initializer thunk: build the Havok class descriptor "hkbBlenderGenerator"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325cc90.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c2540[];
extern "C" char DAT_1419cc838[];
extern "C" char DAT_1419ceb40[];
extern "C" char DAT_14325cc90[];
extern "C" char DAT_14325d3b0[];

extern "C" void sub_1400cd350(void) {
  hkClass_ctor(
      DAT_14325cc90,
      "hkbBlenderGenerator",
      hkbGeneratorClass,
      0xa0,
      0,
      0,
      DAT_1419cc838,
      1,
      DAT_1419c2540,
      16,
      DAT_1419ceb40,
      0,
      0,
      1);
}
