// name: `dynamic initializer for 'hkMotionStateClass''  // src: LE_MAP (??__EhkMotionStateClass@@YAXXZ, matched by unique string "hkMotionState")
// sub_1400cbc20 -- static-initializer thunk: build the Havok class descriptor "hkMotionState"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b7b0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bbbe0[];
extern "C" char DAT_14325b7b0[];

extern "C" void sub_1400cbc20(void) {
  hkClass_ctor(hkMotionStateClass,
      "hkMotionState",
      0,
      0xb0,
      0,
      0,
      0,
      0,
      hkMotionState_Members,
      10,
      0,
      0,
      0,
      1);
}
