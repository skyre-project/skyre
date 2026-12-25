// name: hkbBlendingTransitionEffectInternalState::RegisterClass  // src: GUESS (confidence: medium) (static initializer passes class name string and 0x30 object size to hkClass constructor helper)
// sub_1400cd580 -- static-initializer thunk: build the Havok class descriptor "hkbBlendingTransitionEffectInternalState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_143260500.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c8690[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_143260500[];

extern "C" void sub_1400cd580(void) {
  hkClass_ctor(
      DAT_143260500,
      "hkbBlendingTransitionEffectInternalState",
      hkReferencedObjectClass,
      0x30,
      0,
      0,
      0,
      0,
      DAT_1419c8690,
      5,
      0,
      0,
      0,
      0);
}
