// name: RegisterHkbHandleClass  // src: GUESS (confidence: medium) (static init calls hkClass helper with "hkbHandle", size 0x30, and member table)
// sub_1400d1060 -- static-initializer thunk: build the Havok class descriptor "hkbHandle"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_143260840.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c8810[];
extern "C" char DAT_1419c8af8[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_143260840[];

extern "C" void sub_1400d1060(void) {
  hkClass_ctor(DAT_143260840, "hkbHandle", hkReferencedObjectClass, 0x30,
      0, 0, 0, 0, DAT_1419c8810, 4, DAT_1419c8af8, 0, 0, 1);
}
