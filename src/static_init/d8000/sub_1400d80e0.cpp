// name: InitHkpEntityExtendedListenersClass  // src: GUESS (confidence: high) (passes the "hkpEntityExtendedListeners" literal and 0x20 object size to the hkClass constructor help)
// sub_1400d80e0 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpEntityExtendedListeners" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419edec0[];
extern "C" char DAT_143264760[];

extern "C" void sub_1400d80e0(void) {
  hkClass_ctor(hkpEntityExtendedListenersClass,
      "hkpEntityExtendedListeners", 0, 0x20, 0, 0, 0, 0, DAT_1419edec0, 2, 0, 0, 0, 0);
}
