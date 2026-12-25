// name: hkbCombineTransformsModifierInternalState::RegisterClass  // src: GUESS (confidence: medium) (static initializer passes the class name string, parent descriptor, 0x30 object size and 2 members t)
// sub_1400ce320 -- static-initializer thunk: build the Havok class descriptor "hkbCombineTransformsModifierInternalState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325d810.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cd9d0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325d810[];

extern "C" void sub_1400ce320(void) {
  hkClass_ctor(
      DAT_14325d810,
      "hkbCombineTransformsModifierInternalState",
      hkReferencedObjectClass,
      0x30,
      0,
      0,
      0,
      0,
      DAT_1419cd9d0,
      2,
      0,
      0,
      0,
      0);
}
