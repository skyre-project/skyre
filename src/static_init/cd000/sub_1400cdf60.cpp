// name: hkbClipGenerator::InitializeClass  // src: GUESS (confidence: medium) (static initializer passes the "hkbClipGenerator" name, object size 0x110, and member/enum tables to )
// sub_1400cdf60 -- static-initializer thunk: build the Havok class descriptor "hkbClipGenerator"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325cf30.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c1640[];
extern "C" char DAT_1419cde20[];
extern "C" char DAT_1420bef00[];
extern "C" char DAT_14325cf30[];
extern "C" char DAT_14325d3b0[];

extern "C" void sub_1400cdf60(void) {
  hkClass_ctor(
      hkbClipGeneratorClass,
      "hkbClipGenerator",
      hkbGeneratorClass,
      0x110,
      0,
      0,
      DAT_1419cde20,
      2,
      DAT_1420bef00,
      27,
      DAT_1419c1640,
      0,
      0,
      2);
}
