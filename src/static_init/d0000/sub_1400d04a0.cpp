// name: `dynamic initializer for 'hkbGeneratorClass''  // src: LE_MAP (??__EhkbGeneratorClass@@YAXXZ, matched by unique string "hkbGenerator")
// sub_1400d04a0 -- static-initializer thunk: build the Havok class descriptor "hkbGenerator"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325d3b0.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_14325d3b0[];
extern "C" char DAT_14325f870[];

extern "C" void sub_1400d04a0(void) {
  hkClass_ctor(hkbGeneratorClass, "hkbGenerator", DAT_14325f870, 0x48,
      0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}
