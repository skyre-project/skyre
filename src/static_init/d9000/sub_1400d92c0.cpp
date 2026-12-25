// name: RegisterHkpPrismaticConstraintDataAtomsClass  // src: GUESS (confidence: high) (static initializer passes the "hkpPrismaticConstraintDataAtoms" class name string to the hkClass con)
// sub_1400d92c0 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpPrismaticConstraintDataAtoms" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ec8a0[];
extern "C" char DAT_1419ec910[];
extern "C" char DAT_143263650[];

extern "C" void sub_1400d92c0(void) {
  hkClass_ctor(hkpPrismaticConstraintDataAtomsClass,
      "hkpPrismaticConstraintDataAtoms", 0, 0xd0, 0, 0, DAT_1419ec8a0, 1, DAT_1419ec910, 7, 0, 0, 0, 0);
}
