// name: `dynamic initializer for 'hkRootLevelContainerNamedVariantClass''  // src: LE_MAP (??__EhkRootLevelContainerNamedVariantClass@@YAXXZ, matched by unique string "hkRootLevelContainerNamedVariant")
// sub_1400d4ca0 -- static-initializer thunk: build the Havok reflection class descriptor "hkRootLevelContainerNamedVariant"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e5c90[];
extern "C" char DAT_143261280[];

extern "C" void sub_1400d4ca0(void) {
  hkClass_ctor(hkRootLevelContainerNamedVariantClass,
      "hkRootLevelContainerNamedVariant",
      0,
      0x18,
      0,
      0,
      0,
      0,
      hkRootLevelContainer_NamedVariant_Members,
      3,
      0,
      0,
      0,
      0);
}
