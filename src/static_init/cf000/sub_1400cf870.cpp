// name: StaticInit_hkbEventRangeDataArrayClass  // src: GUESS (confidence: medium) (builds hkClass descriptor for "hkbEventRangeDataArray" via sub_140ab1660, static-initializer thunk)
// sub_1400cf870 -- static-initializer thunk: build the Havok class descriptor "hkbEventRangeDataArray"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325e280.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419d0058[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325e280[];

extern "C" void sub_1400cf870(void) {
  hkClass_ctor(DAT_14325e280, "hkbEventRangeDataArray", hkReferencedObjectClass, 0x20,
      0, 0, 0, 0, DAT_1419d0058, 1, 0, 0, 0, 0);
}
