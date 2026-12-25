// name: hkbBehaviorGraph::InitClassDescriptor  // src: GUESS (confidence: medium) (static initializer passing "hkbBehaviorGraph" name, object size 0x130, parent class, member table to)
// sub_1400cccd0 -- static-initializer thunk: build the Havok class descriptor "hkbBehaviorGraph"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325bc70.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c4ab8[];
extern "C" char DAT_1420be710[];
extern "C" char DAT_14325bc70[];
extern "C" char DAT_14325d3b0[];

extern "C" void sub_1400cccd0(void) {
  hkClass_ctor(
      hkbBehaviorGraphClass,
      "hkbBehaviorGraph",
      hkbGeneratorClass,
      0x130,
      0,
      0,
      DAT_1419c4ab8,
      1,
      DAT_1420be710,
      30,
      0,
      0,
      0,
      1);
}
