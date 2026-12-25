// name: RegisterHkpMoppCodeReindexedTerminalClass  // src: GUESS (confidence: high) (passes the class name string and a global hkClass descriptor to sub_140ab1660 during static init)
// sub_1400daa40 -- static-initializer thunk: registers the Havok reflection class descriptor hkpMoppCodeReindexedTerminal
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f6550[];
extern char DAT_1432653d0[];
}

extern "C" void sub_1400daa40(void) {
  hkClass_ctor(hkpMoppCodeReindexedTerminalClass,
      "hkpMoppCodeReindexedTerminal",
      0,
      8,
      0,
      0,
      0,
      0,
      DAT_1419f6550,
      2,
      0,
      0,
      0,
      0);
}
