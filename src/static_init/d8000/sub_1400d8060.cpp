// name: hkClass_hkpEntity_Init  // src: GUESS (confidence: high) (static initializer passes "hkpEntity" name and 0x2d0 object size to hkClass constructor helper)
// sub_1400d8060 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpEntity" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419eca48[];
extern "C" char DAT_1419edf60[];
extern "C" char DAT_1419ee740[];
extern "C" char DAT_1432647b0[];
extern "C" char DAT_1432651c0[];

extern "C" void sub_1400d8060(void) {
  hkClass_ctor(hkpEntityClass,
      "hkpEntity", hkpWorldObjectClass, 0x2d0, 0, 0, DAT_1419eca48, 1, DAT_1419edf60, 0x16, DAT_1419ee740, 0, 0, 3);
}
