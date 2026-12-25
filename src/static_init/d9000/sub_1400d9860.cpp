// name: RegisterHkpRagdollLimitsDataAtomsClass  // src: GUESS (confidence: medium) (static-init thunk passes the class name string and 0xb0 object size to hkClass helper sub_140ab1660)
// sub_1400d9860 -- static-initializer thunk: registers the Havok reflection class descriptor hkpRagdollLimitsDataAtoms
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419ee628[];
extern char DAT_1419ee910[];
extern char DAT_143263d50[];
}

extern "C" void sub_1400d9860(void) {
  hkClass_ctor(hkpRagdollLimitsDataAtomsClass,
      "hkpRagdollLimitsDataAtoms",
      0,
      0xb0,
      0,
      0,
      DAT_1419ee628,
      1,
      DAT_1419ee910,
      4,
      0,
      0,
      0,
      0);
}
