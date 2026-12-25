// name: hkReferencedObject::RegisterClassDescriptor  // src: GUESS (confidence: medium) (static init passes "hkReferencedObject" name, objectSize 0x10, parent global, calls hkClass construc)
// sub_1400cbee0 -- static-initializer thunk: build the Havok class descriptor "hkReferencedObject"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325acd0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bc0a0[];
extern "C" char DAT_14325ac80[];
extern "C" char DAT_14325acd0[];

extern "C" void sub_1400cbee0(void) {
  hkClass_ctor(hkReferencedObjectClass,
      "hkReferencedObject",
      DAT_14325ac80,
      0x10,
      0,
      0,
      0,
      0,
      DAT_1419bc0a0,
      2,
      0,
      0,
      0,
      0);
}
