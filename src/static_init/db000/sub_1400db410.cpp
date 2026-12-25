// name: hkpFirstPersonGun_ClassDescriptor_Init  // src: GUESS (confidence: high) (retail string hkpFirstPersonGun passed to hkClass registration helper; static initialiser)
// sub_1400db410 -- static-initializer thunk: registers the Havok reflection class descriptor hkpFirstPersonGun
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f77b0[];
extern char DAT_1419f78c0[];
extern char DAT_1420c51a0[];
extern char DAT_14325acd0[];
extern char DAT_143265640[];
}

extern "C" void sub_1400db410(void) {
  hkClass_ctor(DAT_143265640,
      "hkpFirstPersonGun",
      hkReferencedObjectClass,
      0x38,
      0,
      0,
      DAT_1419f77b0,
      2,
      DAT_1420c51a0,
      4,
      DAT_1419f78c0,
      0,
      0,
      0);
}
