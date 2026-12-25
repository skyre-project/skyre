// name: hkbDampingModifierInternalState::InitClassDescriptor  // src: GUESS (confidence: medium) (static init thunk passes class-name string and 0x50 object size to hkClass constructor helper)
// sub_1400cebd0 -- static-initializer thunk: build the Havok class descriptor "hkbDampingModifierInternalState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325dc10.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c7e70[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325dc10[];

extern "C" void sub_1400cebd0(void) {
  hkClass_ctor(
      DAT_14325dc10,
      "hkbDampingModifierInternalState",
      hkReferencedObjectClass,
      0x50,
      0,
      0,
      0,
      0,
      DAT_1419c7e70,
      6,
      0,
      0,
      0,
      0);
}
