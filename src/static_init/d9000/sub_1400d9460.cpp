// name: hkpPropertyValue_InitClass  // src: GUESS (confidence: medium) (static initializer passes "hkpPropertyValue", object size 8, and member table to the hkClass constru)
// sub_1400d9460 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpPropertyValue" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ec8e8[];
extern "C" char DAT_143263050[];

extern "C" void sub_1400d9460(void) {
  hkClass_ctor(hkpPropertyValueClass,
      "hkpPropertyValue", 0, 8, 0, 0, 0, 0, DAT_1419ec8e8, 1, 0, 0, 0, 0);
}
