// name: RegisterHkpDisplayBindingDataRigidBodyClass  // src: GUESS (confidence: medium) (static initializer passes the class name string and a 0x60 object size to the hkClass constructor he)
// sub_1400db2e0 -- static-initializer thunk: registers the Havok reflection class descriptor hkpDisplayBindingDataRigidBody
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f71c0[];
extern char DAT_14325acd0[];
extern char DAT_1432660f0[];
}

extern "C" void sub_1400db2e0(void) {
  hkClass_ctor(DAT_1432660f0,
      "hkpDisplayBindingDataRigidBody",
      hkReferencedObjectClass,
      0x60,
      0,
      0,
      0,
      0,
      DAT_1419f71c0,
      3,
      0,
      0,
      0,
      2);
}
