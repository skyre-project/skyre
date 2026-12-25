// name: RegisterHkpRagdollConstraintDataAtomsClass  // src: GUESS (confidence: high) (passes the class name string and hkClass descriptor to sub_140ab1660 at static init)
// sub_1400d9720 -- static-initializer thunk: registers the Havok reflection class descriptor hkpRagdollConstraintDataAtoms
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419efbf8[];
extern char DAT_1419efc20[];
extern char DAT_1432637f0[];
}

extern "C" void sub_1400d9720(void) {
  hkClass_ctor(hkpRagdollConstraintDataAtomsClass,
      "hkpRagdollConstraintDataAtoms",
      0,
      0x160,
      0,
      0,
      DAT_1419efbf8,
      1,
      DAT_1419efc20,
      8,
      0,
      0,
      0,
      1);
}
