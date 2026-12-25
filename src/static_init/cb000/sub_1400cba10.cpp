// name: `dynamic initializer for 'hkLocalFrameClass''  // src: LE_MAP (??__EhkLocalFrameClass@@YAXXZ, matched by unique string "hkLocalFrame")
// sub_1400cba10 -- static-initializer thunk: build the Havok class descriptor "hkLocalFrame"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b4d0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325b4d0[];

extern "C" void sub_1400cba10(void) {
  hkClass_ctor(DAT_14325b4d0,
      "hkLocalFrame",
      hkReferencedObjectClass,
      0x10,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0);
}
