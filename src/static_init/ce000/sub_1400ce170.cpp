// name: hkbClipTriggerArray::InitClassDescriptor  // src: GUESS (confidence: medium) (passes "hkbClipTriggerArray" string and a class-descriptor global to the hkClass constructor helper)
// sub_1400ce170 -- static-initializer thunk: build the Havok class descriptor "hkbClipTriggerArray"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325ce60.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ccc00[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325ce60[];

extern "C" void sub_1400ce170(void) {
  hkClass_ctor(
      DAT_14325ce60,
      "hkbClipTriggerArray",
      hkReferencedObjectClass,
      0x20,
      0,
      0,
      0,
      0,
      DAT_1419ccc00,
      1,
      0,
      0,
      0,
      0);
}
