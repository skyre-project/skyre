// name: RegisterHkpPhantomClass  // src: GUESS (confidence: medium) (static init calls hkClass constructor helper with the "hkpPhantom" name and 0xf0 object size)
// sub_1400d8eb0 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpPhantom" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ef040[];
extern "C" char DAT_143264d80[];
extern "C" char DAT_1432651c0[];

extern "C" void sub_1400d8eb0(void) {
  hkClass_ctor(hkpPhantomClass,
      "hkpPhantom", hkpWorldObjectClass, 0xf0, 0, 0, 0, 0, hkpPhantom_Members, 2, 0, 0, 0, 0);
}
