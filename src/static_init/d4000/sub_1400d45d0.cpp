// name: `dynamic initializer for 'hkbVariableValueClass''  // src: LE_MAP (??__EhkbVariableValueClass@@YAXXZ, matched by unique string "hkbVariableValue")
// sub_1400d45d0 -- static-initializer thunk: build the Havok reflection class descriptor "hkbVariableValue"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c6660[];
extern "C" char DAT_143260a30[];

extern "C" void sub_1400d45d0(void) {
  hkClass_ctor(hkbVariableValueClass,
      "hkbVariableValue",
      0,
      4,
      0,
      0,
      0,
      0,
      hkbVariableValue_Members,
      1,
      0,
      0,
      0,
      0);
}
