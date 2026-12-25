// name: InitHkpEntitySpuCollisionCallbackClass  // src: GUESS (confidence: medium) (static initializer passes the "hkpEntitySpuCollisionCallback" literal and object size 0x10 to the hk)
// sub_1400d81b0 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpEntitySpuCollisionCallback" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419edc70[];
extern "C" char DAT_143264710[];

extern "C" void sub_1400d81b0(void) {
  hkClass_ctor(hkpEntitySpuCollisionCallbackClass,
      "hkpEntitySpuCollisionCallback", 0, 0x10, 0, 0, 0, 0, DAT_1419edc70, 4, 0, 0, 0, 0);
}
