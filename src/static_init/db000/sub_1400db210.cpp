// name: RegisterHkpDisplayBindingDataPhysicsSystemClass  // src: GUESS (confidence: high) (static initializer passes the literal "hkpDisplayBindingDataPhysicsSystem" to the hkClass registrati)
// sub_1400db210 -- static-initializer thunk: registers the Havok reflection class descriptor hkpDisplayBindingDataPhysicsSystem
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f74b0[];
extern char DAT_14325acd0[];
extern char DAT_1432662b0[];
}

extern "C" void sub_1400db210(void) {
  hkClass_ctor(DAT_1432662b0,
      "hkpDisplayBindingDataPhysicsSystem",
      hkReferencedObjectClass,
      0x28,
      0,
      0,
      0,
      0,
      DAT_1419f74b0,
      2,
      0,
      0,
      0,
      1);
}
