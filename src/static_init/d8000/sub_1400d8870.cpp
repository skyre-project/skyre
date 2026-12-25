// name: InitHkpLimitedHingeConstraintDataAtomsClass  // src: GUESS (confidence: medium) (static initializer passing the class-name string and object size 0xf0 to the hkClass constructor hel)
// sub_1400d8870 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpLimitedHingeConstraintDataAtoms" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ee718[];
extern "C" char DAT_1419ee9e0[];
extern "C" char DAT_143263360[];

extern "C" void sub_1400d8870(void) {
  hkClass_ctor(hkpLimitedHingeConstraintDataAtomsClass,
      "hkpLimitedHingeConstraintDataAtoms", 0, 0xf0, 0, 0, DAT_1419ee718, 1, DAT_1419ee9e0, 7, 0, 0, 0, 1);
}
