// name: hkbEventsFromRangeModifier_InitClassDescriptor  // src: GUESS (confidence: medium) (calls hkClass constructor helper with the string "hkbEventsFromRangeModifier", parent, size 0x70, an)
// sub_1400cfb00 -- static-initializer thunk: build the Havok class descriptor "hkbEventsFromRangeModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325e300.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c9a30[];
extern "C" char DAT_14325e300[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400cfb00(void) {
  hkClass_ctor(DAT_14325e300, "hkbEventsFromRangeModifier", hkbModifierClass, 0x70,
      0, 0, 0, 0, DAT_1419c9a30, 4, 0, 0, 0, 0);
}
