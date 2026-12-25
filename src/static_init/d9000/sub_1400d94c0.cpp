// name: hkpPulleyConstraintDataAtoms::InitClass  // src: GUESS (confidence: medium) (static init thunk passes the class-name string and 0x70 object size to the hkClass constructor helpe)
// sub_1400d94c0 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpPulleyConstraintDataAtoms" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ef6a0[];
extern "C" char DAT_143264480[];

extern "C" void sub_1400d94c0(void) {
  hkClass_ctor(hkpPulleyConstraintDataAtomsClass,
      "hkpPulleyConstraintDataAtoms", 0, 0x70, 0, 0, 0, 0, DAT_1419ef6a0, 2, 0, 0, 0, 0);
}
