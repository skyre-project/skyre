// name: InitHkbEventPayloadClass  // src: GUESS (confidence: medium) (static initializer passes the string "hkbEventPayload", a 0x10 object size, and a parent class to th)
// sub_1400cf680 -- static-initializer thunk: build the Havok class descriptor "hkbEventPayload"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325c740.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325c740[];

extern "C" void sub_1400cf680(void) {
  hkClass_ctor(DAT_14325c740, "hkbEventPayload", hkReferencedObjectClass, 0x10,
      0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}
