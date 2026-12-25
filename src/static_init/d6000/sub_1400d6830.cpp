// name: hkpTransformShape_InitClassDescriptor  // src: GUESS (confidence: medium) (Calls the hkClass constructor helper with the literal "hkpTransformShape", object size 0x90, and a p)
// sub_1400d6830 -- static-initializer thunk: build the Havok reflection class descriptor "hkpTransformShape"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e87e0[];
extern "C" char DAT_143262420[];
extern "C" char DAT_1432624f0[];

extern "C" void sub_1400d6830(void) {
  hkClass_ctor(DAT_143262420,
      "hkpTransformShape",
      hkpShapeClass,
      0x90,
      0,
      0,
      0,
      0,
      DAT_1419e87e0,
      4,
      0,
      0,
      0,
      0);
}
