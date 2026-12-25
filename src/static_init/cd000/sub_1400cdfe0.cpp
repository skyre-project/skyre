// name: `dynamic initializer for 'hkbClipGeneratorEchoClass''  // src: LE_MAP (??__EhkbClipGeneratorEchoClass@@YAXXZ, matched by unique string "hkbClipGeneratorEcho")
// sub_1400cdfe0 -- static-initializer thunk: build the Havok class descriptor "hkbClipGeneratorEcho"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325cee0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cdf40[];
extern "C" char DAT_14325cee0[];

extern "C" void sub_1400cdfe0(void) {
  hkClass_ctor(
      hkbClipGeneratorEchoClass,
      "hkbClipGeneratorEcho",
      0,
      0x10,
      0,
      0,
      0,
      0,
      DAT_1419cdf40,
      3,
      0,
      0,
      0,
      0);
}
