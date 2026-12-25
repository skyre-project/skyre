// name: hkbManualSelectorGeneratorInternalState::RegisterClassDescriptor  // src: GUESS (confidence: medium) (static initializer passes the class name string and object size 0x18 to the hkClass constructor help)
// sub_1400d1690 -- static-initializer thunk: build the Havok class descriptor "hkbManualSelectorGeneratorInternalState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325d130.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c8148[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325d130[];

extern "C" void sub_1400d1690(void) {
  hkClass_ctor(DAT_14325d130, "hkbManualSelectorGeneratorInternalState", hkReferencedObjectClass, 0x18,
      0, 0, 0, 0, DAT_1419c8148, 1, 0, 0, 0, 0);
}
