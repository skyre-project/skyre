// name: hkpConstraintChainInstanceAction_ClassInit  // src: GUESS (confidence: medium) (passes the class name string and size 0x38 to the hkClass constructor helper)
// sub_1400d7ae0 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpConstraintChainInstanceAction" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ed938[];
extern "C" char DAT_143262d70[];
extern "C" char DAT_143263fc0[];

extern "C" void sub_1400d7ae0(void) {
  hkClass_ctor(hkpConstraintChainInstanceActionClass,
      "hkpConstraintChainInstanceAction", DAT_143262d70, 0x38, 0, 0, 0, 0, DAT_1419ed938, 1, 0, 0, 0, 0);
}
