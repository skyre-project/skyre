// name: InitHkbGeneratorTransitionEffectInternalStateClass  // src: GUESS (confidence: medium) (static initializer passes the class name string to the hkClass constructor helper sub_140ab1660 with)
// sub_1400d06a0 -- static-initializer thunk: build the Havok class descriptor "hkbGeneratorTransitionEffectInternalState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_143260600.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1420c2140[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_143260600[];

extern "C" void sub_1400d06a0(void) {
  hkClass_ctor(DAT_143260600, "hkbGeneratorTransitionEffectInternalState", hkReferencedObjectClass, 0x28,
      0, 0, 0, 0, DAT_1420c2140, 10, 0, 0, 0, 0);
}
