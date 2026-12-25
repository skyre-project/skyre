// name: hkpSimulationIsland_RegisterClassDescriptor  // src: GUESS (confidence: medium) (static initializer passes the "hkpSimulationIsland" string and 0xb8 size to the hkClass constructor )
// sub_1400da7c0 -- static-initializer thunk: registers the Havok reflection class descriptor hkpSimulationIsland
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_14325acd0[];
extern char DAT_143265290[];
}

extern "C" void sub_1400da7c0(void) {
  hkClass_ctor(DAT_143265290,
      "hkpSimulationIsland",
      hkReferencedObjectClass,
      0xb8,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0);
}
