// name: `dynamic initializer for 'hkBitFieldClass''  // src: LE_MAP (??__EhkBitFieldClass@@YAXXZ, matched by unique string "hkBitField")
// sub_1400cb2c0 -- static-initializer thunk: build the Havok class descriptor "hkBitField"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325a930.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bcd80[];
extern "C" char DAT_14325a930[];

extern "C" void sub_1400cb2c0(void) {
  hkClass_ctor(hkBitFieldClass,
      "hkBitField",
      0,
      0x18,
      0,
      0,
      0,
      0,
      hkBitField_Members,
      2,
      0,
      0,
      0,
      0);
}
