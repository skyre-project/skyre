// name: `dynamic initializer for 'hkMemoryResourceHandleExternalLinkClass''  // src: LE_MAP (??__EhkMemoryResourceHandleExternalLinkClass@@YAXXZ, matched by unique string "hkMemoryResourceHandleExternalLink")
// sub_1400d4980 -- static-initializer thunk: build the Havok reflection class descriptor "hkMemoryResourceHandleExternalLink"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e5ba0[];
extern "C" char DAT_143261130[];

extern "C" void sub_1400d4980(void) {
  hkClass_ctor(hkMemoryResourceHandleExternalLinkClass,
      "hkMemoryResourceHandleExternalLink",
      0,
      0x10,
      0,
      0,
      0,
      0,
      DAT_1419e5ba0,
      2,
      0,
      0,
      0,
      1);
}
