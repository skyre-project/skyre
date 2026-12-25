// name: hkpSerializedAgentNnEntry_RegisterClass  // src: GUESS (confidence: high) (passes the literal class name and 0x170 object size to the hkClass constructor helper sub_140ab1660)
// sub_1400dbde0 -- static-initializer thunk: registers the Havok reflection class descriptor hkpSerializedAgentNnEntry
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f8848[];
extern char DAT_1420c4df0[];
extern char DAT_14325acd0[];
extern char DAT_143265690[];
}

extern "C" void sub_1400dbde0(void) {
  hkClass_ctor(DAT_143265690,
      "hkpSerializedAgentNnEntry",
      hkReferencedObjectClass,
      0x170,
      0,
      0,
      DAT_1419f8848,
      1,
      DAT_1420c4df0,
      0xe,
      0,
      0,
      0,
      0);
}
