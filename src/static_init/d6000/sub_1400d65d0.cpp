// name: `dynamic initializer for 'hkpShapeModifierClass''  // src: LE_MAP (??__EhkpShapeModifierClass@@YAXXZ, matched by unique string "hkpShapeModifier")
// sub_1400d65d0 -- static-initializer thunk: build the Havok reflection class descriptor "hkpShapeModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_14325acd0[];
extern "C" char DAT_143262540[];

extern "C" void sub_1400d65d0(void) {
  hkClass_ctor(DAT_143262540,
      "hkpShapeModifier",
      hkReferencedObjectClass,
      0x10,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0);
}
