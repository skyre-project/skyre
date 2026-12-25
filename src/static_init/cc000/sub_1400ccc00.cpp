// name: `dynamic initializer for 'hkbAttributeModifierClass''  // src: LE_MAP (order: between 1400ccb90 and 1400ccc70, callees or strings agree)
// sub_1400ccc00 -- static-initializer thunk: build the Havok class descriptor "hkbAttributeModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325d5c0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cce40[];
extern "C" char DAT_14325d5c0[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400ccc00(void) {
  hkClass_ctor(
      DAT_14325d5c0,
      "hkbAttributeModifier",
      hkbModifierClass,
      0x60,
      0,
      0,
      0,
      0,
      DAT_1419cce40,
      1,
      0,
      0,
      0,
      0);
}
