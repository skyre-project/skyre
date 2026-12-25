// name: StaticInit_hkpRackAndPinionConstraintDataAtomsClass  // src: GUESS (confidence: medium) (calls hkClass constructor helper with the class name string and object size 0xa0)
// sub_1400d95f0 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpRackAndPinionConstraintDataAtoms" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419eebf0[];
extern "C" char DAT_143263720[];

extern "C" void sub_1400d95f0(void) {
  hkClass_ctor(hkpRackAndPinionConstraintDataAtomsClass,
      "hkpRackAndPinionConstraintDataAtoms", 0, 0xa0, 0, 0, 0, 0, DAT_1419eebf0, 2, 0, 0, 0, 0);
}
