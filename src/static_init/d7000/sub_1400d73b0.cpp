// name: InitHkpBallSocketChainDataConstraintInfoClass  // src: GUESS (confidence: medium) (static initializer calls hkClass constructor helper with the class name string and object size 0x20)
// sub_1400d73b0 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpBallSocketChainDataConstraintInfo" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ef470[];
extern "C" char DAT_143263bb0[];

extern "C" void sub_1400d73b0(void) {
  hkClass_ctor(hkpBallSocketChainDataConstraintInfoClass,
      "hkpBallSocketChainDataConstraintInfo", 0, 0x20, 0, 0, 0, 0, DAT_1419ef470, 2, 0, 0, 0, 0);
}
