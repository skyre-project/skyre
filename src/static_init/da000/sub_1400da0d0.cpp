// name: hkpStiffSpringConstraintDataAtoms::RegisterClassDescriptor  // src: GUESS (confidence: medium) (static init thunk passes the class name string and a global descriptor to the hkClass registration h)
// sub_1400da0d0 -- static-initializer thunk: registers the Havok reflection class descriptor hkpStiffSpringConstraintDataAtoms
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419edd10[];
extern char DAT_1432638c0[];
}

extern "C" void sub_1400da0d0(void) {
  hkClass_ctor(hkpStiffSpringConstraintDataAtomsClass,
      "hkpStiffSpringConstraintDataAtoms",
      0,
      0x40,
      0,
      0,
      0,
      0,
      DAT_1419edd10,
      2,
      0,
      0,
      0,
      0);
}
