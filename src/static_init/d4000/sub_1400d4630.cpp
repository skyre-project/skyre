// name: `dynamic initializer for 'hkbVariableValueSetClass''  // src: LE_MAP (order: between 1400d45d0 and 1400d46a0, callees or strings agree)
// sub_1400d4630 -- static-initializer thunk: build the Havok reflection class descriptor "hkbVariableValueSet"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c3890[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_143260a80[];

extern "C" void sub_1400d4630(void) {
  hkClass_ctor(DAT_143260a80,
      "hkbVariableValueSet",
      hkReferencedObjectClass,
      0x40,
      0,
      0,
      0,
      0,
      DAT_1419c3890,
      3,
      0,
      0,
      0,
      0);
}
