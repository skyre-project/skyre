// name: `dynamic initializer for 'hkMultiThreadCheckClass''  // src: LE_MAP (??__EhkMultiThreadCheckClass@@YAXXZ, matched by unique string "hkMultiThreadCheck")
// sub_1400cbc90 -- static-initializer thunk: build the Havok class descriptor "hkMultiThreadCheck"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325a980.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bb700[];
extern "C" char DAT_1419bbdc0[];
extern "C" char DAT_14325a980[];

extern "C" void sub_1400cbc90(void) {
  hkClass_ctor(hkMultiThreadCheckClass,
      "hkMultiThreadCheck",
      0,
      0xc,
      0,
      0,
      DAT_1419bbdc0,
      2,
      DAT_1419bb700,
      4,
      0,
      0,
      0,
      0);
}
