// name: InitHkbExpressionDataArrayClass  // src: GUESS (confidence: medium) (static initializer calls hkClass constructor helper with the "hkbExpressionDataArray" name and 0x20 )
// sub_1400cfd70 -- static-initializer thunk: build the Havok class descriptor "hkbExpressionDataArray"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325dee0.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c4c80[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325dee0[];

extern "C" void sub_1400cfd70(void) {
  hkClass_ctor(DAT_14325dee0, "hkbExpressionDataArray", hkReferencedObjectClass, 0x20,
      0, 0, 0, 0, DAT_1419c4c80, 1, 0, 0, 0, 0);
}
