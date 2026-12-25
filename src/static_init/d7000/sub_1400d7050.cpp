// name: hkpAabbPhantom_InitClassDescriptor  // src: GUESS (confidence: medium) (static initializer passes "hkpAabbPhantom" string, size 0x130, and member count to the hkClass const)
// sub_1400d7050 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpAabbPhantom" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ec010[];
extern "C" char DAT_143264c80[];
extern "C" char DAT_143264d80[];

extern "C" void sub_1400d7050(void) {
  hkClass_ctor(DAT_143264c80,
      "hkpAabbPhantom", hkpPhantomClass, 0x130, 0, 0, 0, 0, DAT_1419ec010, 3, 0, 0, 0, 0);
}
