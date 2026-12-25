// name: InitHkpParametricCurveClass  // src: GUESS (confidence: medium) (static initializer passes "hkpParametricCurve" string and 0x10 object size to the hkClass constructo)
// sub_1400d8e50 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpParametricCurve" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_14325acd0[];
extern "C" char DAT_1432634b0[];

extern "C" void sub_1400d8e50(void) {
  hkClass_ctor(DAT_1432634b0,
      "hkpParametricCurve", hkReferencedObjectClass, 0x10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}
