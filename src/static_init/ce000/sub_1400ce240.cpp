// name: `dynamic initializer for 'hkbClipTriggerClass''  // src: LE_MAP (??__EhkbClipTriggerClass@@YAXXZ, matched by unique string "hkbClipTrigger")
// sub_1400ce240 -- static-initializer thunk: build the Havok class descriptor "hkbClipTrigger"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325ce10.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cbc00[];
extern "C" char DAT_1419cc398[];
extern "C" char DAT_14325ce10[];

extern "C" void sub_1400ce240(void) {
  hkClass_ctor(
      hkbClipTriggerClass,
      "hkbClipTrigger",
      0,
      0x20,
      0,
      0,
      0,
      0,
      DAT_1419cbc00,
      5,
      DAT_1419cc398,
      0,
      0,
      1);
}
