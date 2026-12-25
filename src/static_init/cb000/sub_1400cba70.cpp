// name: `dynamic initializer for 'hkLocalFrameGroupClass''  // src: LE_MAP (order: between 1400cba10 and 1400cbae0, callees or strings agree)
// sub_1400cba70 -- static-initializer thunk: build the Havok class descriptor "hkLocalFrameGroup"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b520.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bc260[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325b520[];

extern "C" void sub_1400cba70(void) {
  hkClass_ctor(DAT_14325b520,
      "hkLocalFrameGroup",
      hkReferencedObjectClass,
      0x18,
      0,
      0,
      0,
      0,
      DAT_1419bc260,
      1,
      0,
      0,
      0,
      0);
}
