// name: InitStatic_hkpConstraintMotorClass  // src: GUESS (confidence: medium) (calls hkClass constructor helper sub_140ab1660 with the literal "hkpConstraintMotor" and a 0x18 obje)
// sub_1400d7f10 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpConstraintMotor" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419eecb8[];
extern "C" char DAT_1420c38d8[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_1432643e0[];

extern "C" void sub_1400d7f10(void) {
  hkClass_ctor(DAT_1432643e0,
      "hkpConstraintMotor", hkReferencedObjectClass, 0x18, 0, 0, DAT_1419eecb8, 1, DAT_1420c38d8, 1, 0, 0, 0, 0);
}
