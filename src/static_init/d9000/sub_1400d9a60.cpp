// name: hkpRotationalConstraintDataAtoms_ClassDescriptor_Init  // src: GUESS (confidence: medium) (retail string hkpRotationalConstraintDataAtoms passed to hkClass registration helper; static initialiser)
// sub_1400d9a60 -- static-initializer thunk: registers the Havok reflection class descriptor hkpRotationalConstraintDataAtoms
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419efa40[];
extern char DAT_143263a60[];
}

extern "C" void sub_1400d9a60(void) {
  hkClass_ctor(hkpRotationalConstraintDataAtomsClass,
      "hkpRotationalConstraintDataAtoms",
      0,
      0x80,
      0,
      0,
      0,
      0,
      DAT_1419efa40,
      2,
      0,
      0,
      0,
      0);
}
