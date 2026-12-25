// name: hkpGenericConstraintDataScheme_StaticInit  // src: GUESS (confidence: medium) (calls hkClass constructor helper with the class-name string and 0x50 object size)
// sub_1400d83a0 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpGenericConstraintDataScheme" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ee650[];
extern "C" char DAT_143264110[];

extern "C" void sub_1400d83a0(void) {
  hkClass_ctor(hkpGenericConstraintDataSchemeClass,
      "hkpGenericConstraintDataScheme", 0, 0x50, 0, 0, 0, 0, DAT_1419ee650, 5, 0, 0, 0, 0);
}
