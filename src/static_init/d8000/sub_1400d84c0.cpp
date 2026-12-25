// name: InitHkpHingeConstraintDataAtomsClass  // src: GUESS (confidence: medium) (static initializer passes the "hkpHingeConstraintDataAtoms" string and object size 0xc0 to the hkCla)
// sub_1400d84c0 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpHingeConstraintDataAtoms" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ec278[];
extern "C" char DAT_1419ec400[];
extern "C" char DAT_143263290[];

extern "C" void sub_1400d84c0(void) {
  hkClass_ctor(hkpHingeConstraintDataAtomsClass,
      "hkpHingeConstraintDataAtoms", 0, 0xc0, 0, 0, DAT_1419ec278, 1, DAT_1419ec400, 4, 0, 0, 0, 1);
}
