// name: InitHkpConstraintInstanceClass  // src: GUESS (confidence: medium) (static initializer passing the literal "hkpConstraintInstance" and a 0x70 object size to the hkClass)
// sub_1400d7dc0 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpConstraintInstance" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ec3a8[];
extern "C" char DAT_1419f0030[];
extern "C" char DAT_1420c3110[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_1432645f0[];

extern "C" void sub_1400d7dc0(void) {
  hkClass_ctor(DAT_1432645f0,
      "hkpConstraintInstance", hkReferencedObjectClass, 0x70, 0, 0, DAT_1419f0030, 5, DAT_1420c3110, 0xc, DAT_1419ec3a8, 0, 0, 1);
}
