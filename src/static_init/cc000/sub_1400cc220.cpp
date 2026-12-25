// name: `dynamic initializer for 'hkTraceStreamTitleClass''  // src: LE_MAP (??__EhkTraceStreamTitleClass@@YAXXZ, matched by unique string "hkTraceStreamTitle")
// sub_1400cc220 -- static-initializer thunk: build the Havok class descriptor "hkTraceStreamTitle"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325a9d0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bcbd0[];
extern "C" char DAT_14325a9d0[];

extern "C" void sub_1400cc220(void) {
  hkClass_ctor(hkTraceStreamTitleClass,
      "hkTraceStreamTitle",
      0,
      0x20,
      0,
      0,
      0,
      0,
      DAT_1419bcbd0,
      1,
      0,
      0,
      1,
      0);
}
