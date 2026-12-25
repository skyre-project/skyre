// name: InitHkpPhysicsSystemClass  // src: GUESS (confidence: medium) (static init passes "hkpPhysicsSystem" string, size 0x68, to hkClass helper sub_140ab1660)
// sub_1400d8f20 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpPhysicsSystem" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ec118[];
extern "C" char DAT_1419ee510[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_143265040[];

extern "C" void sub_1400d8f20(void) {
  hkClass_ctor(DAT_143265040,
      "hkpPhysicsSystem", hkReferencedObjectClass, 0x68, 0, 0, 0, 0, DAT_1419ee510, 7, DAT_1419ec118, 0, 0, 0);
}
