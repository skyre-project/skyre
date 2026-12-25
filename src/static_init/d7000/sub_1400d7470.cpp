// name: hkpBinaryAction_RegisterClass  // src: GUESS (confidence: medium) (passes "hkpBinaryAction" name and parent to hkClass constructor helper sub_140ab1660)
// sub_1400d7470 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpBinaryAction" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ede70[];
extern "C" char DAT_143262d70[];
extern "C" char DAT_143262e10[];

extern "C" void sub_1400d7470(void) {
  hkClass_ctor(DAT_143262e10,
      "hkpBinaryAction", DAT_143262d70, 0x40, 0, 0, 0, 0, hkpBinaryAction_Members, 2, 0, 0, 0, 0);
}
