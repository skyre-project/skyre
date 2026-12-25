// name: `dynamic initializer for 'hkbVariableBindingSetClass''  // src: LE_MAP (order: between 1400d4400 and 1400d44f0, callees or strings agree)
// sub_1400d4480 -- static-initializer thunk: build the Havok reflection class descriptor "hkbVariableBindingSet"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c7ce0[];
extern "C" char DAT_1419cbef8[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_143260960[];

extern "C" void sub_1400d4480(void) {
  hkClass_ctor(DAT_143260960,
      "hkbVariableBindingSet",
      hkReferencedObjectClass,
      0x28,
      0,
      0,
      0,
      0,
      DAT_1419c7ce0,
      3,
      DAT_1419cbef8,
      0,
      0,
      2);
}
