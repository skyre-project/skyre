// name: hkbHandIkDriverInfo_InitClassDescriptor  // src: GUESS (confidence: medium) (passes the literal "hkbHandIkDriverInfo" and object size 0x28 to the hkClass constructor helper)
// sub_1400d0dd0 -- static-initializer thunk: build the Havok class descriptor "hkbHandIkDriverInfo"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325c580.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cf048[];
extern "C" char DAT_1420bed60[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325c580[];

extern "C" void sub_1400d0dd0(void) {
  hkClass_ctor(DAT_14325c580, "hkbHandIkDriverInfo", hkReferencedObjectClass, 0x28,
      0, 0, 0, 0, DAT_1420bed60, 2, DAT_1419cf048, 0, 0, 0);
}
