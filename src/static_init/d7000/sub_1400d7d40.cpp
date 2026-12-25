// name: Register_hkpConstraintData_Class  // src: GUESS (confidence: medium) (static init passes "hkpConstraintData" name and object size 0x18 to hkClass constructor helper sub_1)
// sub_1400d7d40 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpConstraintData" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ec09c[];
extern "C" char DAT_1419efa18[];
extern "C" char DAT_1419efa90[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_143264550[];

extern "C" void sub_1400d7d40(void) {
  hkClass_ctor(DAT_143264550,
      "hkpConstraintData", hkReferencedObjectClass, 0x18, 0, 0, DAT_1419efa18, 1, DAT_1419efa90, 1, DAT_1419ec09c, 0, 0, 0);
}
