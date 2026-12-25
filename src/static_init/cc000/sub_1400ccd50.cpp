// name: InitHkbBehaviorGraphDataClass  // src: GUESS (confidence: medium) (builds an hkClass descriptor for "hkbBehaviorGraphData" via sub_140ab1660, size 0x80, 8 members)
// sub_1400ccd50 -- static-initializer thunk: build the Havok class descriptor "hkbBehaviorGraphData"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325bcf0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ca0d0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325bcf0[];

extern "C" void sub_1400ccd50(void) {
  hkClass_ctor(
      DAT_14325bcf0,
      "hkbBehaviorGraphData",
      hkReferencedObjectClass,
      0x80,
      0,
      0,
      0,
      0,
      DAT_1419ca0d0,
      8,
      0,
      0,
      0,
      2);
}
