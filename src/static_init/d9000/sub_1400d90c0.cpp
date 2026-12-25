// name: RegisterHkClass_hkpPointToPlaneConstraintDataAtoms  // src: GUESS (confidence: medium) (static init passes the class name string and size 0xa0 to the hkClass constructor helper)
// sub_1400d90c0 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpPointToPlaneConstraintDataAtoms" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ef6f0[];
extern "C" char DAT_143263580[];

extern "C" void sub_1400d90c0(void) {
  hkClass_ctor(hkpPointToPlaneConstraintDataAtomsClass,
      "hkpPointToPlaneConstraintDataAtoms", 0, 0xa0, 0, 0, 0, 0, DAT_1419ef6f0, 2, 0, 0, 0, 0);
}
