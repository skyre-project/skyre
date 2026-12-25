// name: `dynamic initializer for 'hkPackfileHeaderClass''  // src: LE_MAP (??__EhkPackfileHeaderClass@@YAXXZ, matched by unique string "hkPackfileHeader")
// sub_1400d4a50 -- static-initializer thunk: build the Havok reflection class descriptor "hkPackfileHeader"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e5d10[];
extern "C" char DAT_143260fa0[];

extern "C" void sub_1400d4a50(void) {
  hkClass_ctor(hkPackfileHeaderClass,
      "hkPackfileHeader",
      0,
      0x40,
      0,
      0,
      0,
      0,
      DAT_1419e5d10,
      0xc,
      0,
      0,
      0,
      1);
}
