// name: RegisterHkbMirroredSkeletonInfoClass  // src: GUESS (confidence: medium) (static init passes the string "hkbMirroredSkeletonInfo", size 0x30, and member table to the hkClass )
// sub_1400d18f0 -- static-initializer thunk: build the Havok class descriptor "hkbMirroredSkeletonInfo"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325c240.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c4150[];
extern "C" char DAT_1419c4798[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325c240[];

extern "C" void sub_1400d18f0(void) {
  hkClass_ctor(DAT_14325c240, "hkbMirroredSkeletonInfo", hkReferencedObjectClass, 0x30,
      0, 0, 0, 0, DAT_1419c4150, 2, DAT_1419c4798, 0, 0, 0);
}
