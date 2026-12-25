// name: hkpDisplayBindingData_RegisterClass  // src: GUESS (confidence: high) (passes "hkpDisplayBindingData" literal and hkClass descriptor to sub_140ab1660 at static init)
// sub_1400db1a0 -- static-initializer thunk: registers the Havok reflection class descriptor hkpDisplayBindingData
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f7810[];
extern char DAT_14325acd0[];
extern char DAT_1432661e0[];
}

extern "C" void sub_1400db1a0(void) {
  hkClass_ctor(DAT_1432661e0,
      "hkpDisplayBindingData",
      hkReferencedObjectClass,
      0x30,
      0,
      0,
      0,
      0,
      DAT_1419f7810,
      2,
      0,
      0,
      0,
      1);
}
