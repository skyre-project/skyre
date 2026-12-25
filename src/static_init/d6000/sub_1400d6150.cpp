// name: `dynamic initializer for 'hkpPhantomCallbackShapeClass''  // src: LE_MAP (??__EhkpPhantomCallbackShapeClass@@YAXXZ, matched by unique string "hkpPhantomCallbackShape")
// sub_1400d6150 -- static-initializer thunk: build the Havok reflection class descriptor "hkpPhantomCallbackShape"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1432623d0[];
extern "C" char DAT_1432624f0[];

extern "C" void sub_1400d6150(void) {
  hkClass_ctor(DAT_1432623d0,
      "hkpPhantomCallbackShape",
      hkpShapeClass,
      0x20,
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
