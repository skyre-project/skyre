// name: `dynamic initializer for 'hkpListShapeChildInfoClass''  // src: LE_MAP (??__EhkpListShapeChildInfoClass@@YAXXZ, matched by unique string "hkpListShapeChildInfo")
// sub_1400d5bc0 -- static-initializer thunk: build the Havok reflection class descriptor "hkpListShapeChildInfo"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e7e90[];
extern "C" char DAT_143261930[];

extern "C" void sub_1400d5bc0(void) {
  hkClass_ctor(hkpListShapeChildInfoClass,
      "hkpListShapeChildInfo",
      0,
      0x20,
      0,
      0,
      0,
      0,
      DAT_1419e7e90,
      4,
      0,
      0,
      0,
      0);
}
