// name: hkpGenericConstraintDataSchemeConstraintInfo_ClassInit  // src: GUESS (confidence: medium) (passes the class name string and member table to hkClass constructor helper sub_140ab1660)
// sub_1400d8400 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpGenericConstraintDataSchemeConstraintInfo" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ee3f0[];
extern "C" char DAT_1432640c0[];

extern "C" void sub_1400d8400(void) {
  hkClass_ctor(hkpGenericConstraintDataSchemeConstraintInfoClass,
      "hkpGenericConstraintDataSchemeConstraintInfo", 0, 0x10, 0, 0, 0, 0, DAT_1419ee3f0, 4, 0, 0, 0, 0);
}
