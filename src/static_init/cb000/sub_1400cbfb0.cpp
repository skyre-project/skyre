// name: `dynamic initializer for 'hkReflectedFileAttributeClass''  // src: LE_MAP (??__EhkReflectedFileAttributeClass@@YAXXZ, matched by unique string "hkReflectedFileAttribute")
// sub_1400cbfb0 -- static-initializer thunk: build the Havok class descriptor "hkReflectedFileAttribute"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b110.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bd2b0[];
extern "C" char DAT_14325b110[];

extern "C" void sub_1400cbfb0(void) {
  hkClass_ctor(hkReflectedFileAttributeClass,
      "hkReflectedFileAttribute",
      0,
      8,
      0,
      0,
      0,
      0,
      DAT_1419bd2b0,
      1,
      0,
      0,
      0,
      0);
}
