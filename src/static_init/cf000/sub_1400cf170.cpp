// name: hkbEvaluateExpressionModifierInternalState::InitClassDescriptor  // src: GUESS (confidence: medium) (static initializer passes class name string, size 0x20, and member table to the hkClass helper)
// sub_1400cf170 -- static-initializer thunk: build the Havok class descriptor "hkbEvaluateExpressionModifierInternalState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325e030.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c8500[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325e030[];

extern "C" void sub_1400cf170(void) {
  hkClass_ctor(DAT_14325e030, "hkbEvaluateExpressionModifierInternalState", hkReferencedObjectClass, 0x20,
      0, 0, 0, 0, DAT_1419c8500, 1, 0, 0, 0, 0);
}
