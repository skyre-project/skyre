// name: hkpProperty::InitClassDescriptor  // src: GUESS (confidence: medium) (static initializer passes the "hkpProperty" string, object size 0x10, and member table to the hkClas)
// sub_1400d9400 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpProperty" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ed8c0[];
extern "C" char DAT_1432630a0[];

extern "C" void sub_1400d9400(void) {
  hkClass_ctor(hkpPropertyClass,
      "hkpProperty", 0, 0x10, 0, 0, 0, 0, DAT_1419ed8c0, 3, 0, 0, 0, 0);
}
