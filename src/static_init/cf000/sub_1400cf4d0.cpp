// name: hkbEventDrivenModifierInternalState::InitClassDescriptor  // src: GUESS (confidence: medium) (builds hkClass descriptor for named Havok class via sub_140ab1660, static-init context)
// sub_1400cf4d0 -- static-initializer thunk: build the Havok class descriptor "hkbEventDrivenModifierInternalState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325e1b0.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c3228[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325e1b0[];

extern "C" void sub_1400cf4d0(void) {
  hkClass_ctor(DAT_14325e1b0, "hkbEventDrivenModifierInternalState", hkReferencedObjectClass, 0x18,
      0, 0, 0, 0, DAT_1419c3228, 1, 0, 0, 0, 0);
}
