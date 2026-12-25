// name: hkbAttachmentModifier_ClassInit  // src: GUESS (confidence: high) (passes literal "hkbAttachmentModifier" name and 0xC8 object size to hkClass constructor helper)
// sub_1400cc9d0 -- static-initializer thunk: build the Havok class descriptor "hkbAttachmentModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325d4f0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c34c0[];
extern "C" char DAT_1419c7730[];
extern "C" char DAT_14325d4f0[];
extern "C" char DAT_14325f770[];

extern "C" void sub_1400cc9d0(void) {
  hkClass_ctor(
      hkbAttachmentModifierClass,
      "hkbAttachmentModifier",
      hkbModifierClass,
      0xc8,
      0,
      0,
      0,
      0,
      DAT_1419c34c0,
      12,
      DAT_1419c7730,
      0,
      0,
      1);
}
