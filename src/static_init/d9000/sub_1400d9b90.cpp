// name: hkpShapePhantom_ClassDescriptor_Init  // src: GUESS (confidence: high) (retail string "hkpShapePhantom" passed as class name to descriptor registration helper)
// sub_1400d9b90 -- static-initializer thunk: registers the Havok reflection class descriptor hkpShapePhantom
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419efbc0[];
extern char DAT_143264d80[];
extern char DAT_143264dd0[];
}

extern "C" void sub_1400d9b90(void) {
  hkClass_ctor(DAT_143264dd0,
      "hkpShapePhantom",
      hkpPhantomClass,
      0x1a0,
      0,
      0,
      0,
      0,
      DAT_1419efbc0,
      1,
      0,
      0,
      0,
      0);
}
