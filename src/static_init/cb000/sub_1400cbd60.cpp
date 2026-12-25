// name: `dynamic initializer for 'hkPostFinishAttributeClass''  // src: LE_MAP (??__EhkPostFinishAttributeClass@@YAXXZ, matched by unique string "hkPostFinishAttribute")
// sub_1400cbd60 -- static-initializer thunk: build the Havok class descriptor "hkPostFinishAttribute"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b0c0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bd288[];
extern "C" char DAT_14325b0c0[];

extern "C" void sub_1400cbd60(void) {
  hkClass_ctor(hkPostFinishAttributeClass,
      "hkPostFinishAttribute",
      0,
      8,
      0,
      0,
      0,
      0,
      DAT_1419bd288,
      1,
      0,
      0,
      0,
      0);
}
