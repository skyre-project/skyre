// name: hkpWheelConstraintDataAtoms::RegisterClass  // src: GUESS (confidence: medium) (static init thunk passes the class name string and object size 0x130 to hkClass constructor helper s)
// sub_1400da400 -- static-initializer thunk: registers the Havok reflection class descriptor hkpWheelConstraintDataAtoms
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419ef0d0[];
extern char DAT_1419ef120[];
extern char DAT_143263990[];
}

extern "C" void sub_1400da400(void) {
  hkClass_ctor(hkpWheelConstraintDataAtomsClass,
      "hkpWheelConstraintDataAtoms",
      0,
      0x130,
      0,
      0,
      DAT_1419ef0d0,
      1,
      DAT_1419ef120,
      7,
      0,
      0,
      0,
      0);
}
