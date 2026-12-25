// name: hkbEventsFromRangeModifierInternalState_InitClassDescriptor  // src: GUESS (confidence: medium) (static initializer passes the class name string to the hkClass constructor helper sub_140ab1660 with)
// sub_1400cfb70 -- static-initializer thunk: build the Havok class descriptor "hkbEventsFromRangeModifierInternalState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325e380.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c5768[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325e380[];

extern "C" void sub_1400cfb70(void) {
  hkClass_ctor(DAT_14325e380, "hkbEventsFromRangeModifierInternalState", hkReferencedObjectClass, 0x20,
      0, 0, 0, 0, DAT_1419c5768, 1, 0, 0, 0, 0);
}
