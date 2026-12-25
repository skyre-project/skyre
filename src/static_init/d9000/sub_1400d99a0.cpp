// name: RegisterHkpRigidBodyClass  // src: GUESS (confidence: medium) (static initializer passes the string "hkpRigidBody" and size 0x2d0 to the hkClass registration helpe)
// sub_1400d99a0 -- static-initializer thunk: registers the Havok reflection class descriptor hkpRigidBody
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1432647b0[];
extern char DAT_143264830[];
}

extern "C" void sub_1400d99a0(void) {
  hkClass_ctor(DAT_143264830,
      "hkpRigidBody",
      hkpEntityClass,
      0x2d0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0);
}
