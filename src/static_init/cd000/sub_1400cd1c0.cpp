// name: `dynamic initializer for 'hkbBlendCurveUtilsClass''  // src: LE_MAP (??__EhkbBlendCurveUtilsClass@@YAXXZ, matched by unique string "hkbBlendCurveUtils")
// sub_1400cd1c0 -- static-initializer thunk: build the Havok class descriptor "hkbBlendCurveUtils"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_1432606d0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c28a0[];
extern "C" char DAT_1432606d0[];

extern "C" void sub_1400cd1c0(void) {
  hkClass_ctor(
      hkbBlendCurveUtilsClass,
      "hkbBlendCurveUtils",
      0,
      1,
      0,
      0,
      DAT_1419c28a0,
      1,
      0,
      0,
      0,
      0,
      0,
      0);
}
