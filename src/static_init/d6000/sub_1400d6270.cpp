// name: hkpRemoveTerminalsMoppModifier::InitClassDescriptor  // src: GUESS (confidence: medium) (passes the class name string, size 0x30, and parent descriptor to the hkClass constructor helper)
// sub_1400d6270 -- static-initializer thunk: build the Havok reflection class descriptor "hkpRemoveTerminalsMoppModifier"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e88b0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_143261af0[];

extern "C" void sub_1400d6270(void) {
  hkClass_ctor(DAT_143261af0,
      "hkpRemoveTerminalsMoppModifier",
      hkReferencedObjectClass,
      0x30,
      0,
      1,
      0,
      0,
      DAT_1419e88b0,
      2,
      0,
      0,
      0,
      0);
}
