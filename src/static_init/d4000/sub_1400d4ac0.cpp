// name: `dynamic initializer for 'hkPackfileSectionHeaderClass''  // src: LE_MAP (??__EhkPackfileSectionHeaderClass@@YAXXZ, matched by unique string "hkPackfileSectionHeader")
// sub_1400d4ac0 -- static-initializer thunk: build the Havok reflection class descriptor "hkPackfileSectionHeader"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e59f0[];
extern "C" char DAT_143260ff0[];

extern "C" void sub_1400d4ac0(void) {
  hkClass_ctor(hkPackfileSectionHeaderClass,
      "hkPackfileSectionHeader",
      0,
      0x30,
      0,
      0,
      0,
      0,
      DAT_1419e59f0,
      9,
      0,
      0,
      0,
      0);
}
