// name: `dynamic initializer for 'hkbDefaultMessageLogClass''  // src: LE_MAP (??__EhkbDefaultMessageLogClass@@YAXXZ, matched by unique string "hkbDefaultMessageLog")
// sub_1400ced00 -- static-initializer thunk: build the Havok class descriptor "hkbDefaultMessageLog"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_1432607f0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1432607f0[];

extern "C" void sub_1400ced00(void) {
  hkClass_ctor(
      hkbDefaultMessageLogClass,
      "hkbDefaultMessageLog",
      0,
      1,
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
