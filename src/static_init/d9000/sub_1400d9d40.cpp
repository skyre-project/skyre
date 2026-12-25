// name: hkpSimulation::RegisterClass  // src: GUESS (confidence: medium) (passes the "hkpSimulation" string and object size 0x40 to the hkClass constructor helper)
// sub_1400d9d40 -- static-initializer thunk: registers the Havok reflection class descriptor hkpSimulation
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419edde0[];
extern char DAT_1420c3c00[];
extern char DAT_14325acd0[];
extern char DAT_143264fc0[];
}

extern "C" void sub_1400d9d40(void) {
  hkClass_ctor(hkpSimulationClass,
      "hkpSimulation",
      hkReferencedObjectClass,
      0x40,
      0,
      0,
      DAT_1419edde0,
      3,
      DAT_1420c3c00,
      9,
      0,
      0,
      1,
      0);
}
