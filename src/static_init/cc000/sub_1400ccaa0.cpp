// name: hkbAttachmentSetup_ClassInit  // src: GUESS (confidence: high) (passes "hkbAttachmentSetup" string and objectSize 0x30 to hkClass constructor helper)
// sub_1400ccaa0 -- static-initializer thunk: build the Havok class descriptor "hkbAttachmentSetup"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325bba0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cdfc8[];
extern "C" char DAT_1419d05e0[];
extern "C" char DAT_1420be310[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325bba0[];

extern "C" void sub_1400ccaa0(void) {
  hkClass_ctor(
      DAT_14325bba0,
      "hkbAttachmentSetup",
      hkReferencedObjectClass,
      0x30,
      0,
      0,
      DAT_1419cdfc8,
      1,
      DAT_1420be310,
      8,
      DAT_1419d05e0,
      0,
      0,
      1);
}
