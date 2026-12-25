// name: InitHkpCogWheelConstraintDataAtomsClass  // src: GUESS (confidence: medium) (passes the "hkpCogWheelConstraintDataAtoms" string and 0xa0 size to the hkClass constructor helper)
// sub_1400d7950 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpCogWheelConstraintDataAtoms" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ef650[];
extern "C" char DAT_1432631c0[];

extern "C" void sub_1400d7950(void) {
  hkClass_ctor(hkpCogWheelConstraintDataAtomsClass,
      "hkpCogWheelConstraintDataAtoms", 0, 0xa0, 0, 0, 0, 0, DAT_1419ef650, 2, 0, 0, 0, 0);
}
