// name: InitHkpPairCollisionFilterMapPairFilterKeyOverrideTypeClass  // src: GUESS (confidence: medium) (static initializer passes the class name string and size 0x10 to the hkClass constructor helper)
// sub_1400d8d90 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpPairCollisionFilterMapPairFilterKeyOverrideType" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ec0a0[];
extern "C" char DAT_143262f30[];

extern "C" void sub_1400d8d90(void) {
  hkClass_ctor(hkpPairCollisionFilterMapPairFilterKeyOverrideTypeClass,
      "hkpPairCollisionFilterMapPairFilterKeyOverrideType", 0, 0x10, 0, 0, 0, 0, DAT_1419ec0a0, 3, 0, 0, 0, 0);
}
