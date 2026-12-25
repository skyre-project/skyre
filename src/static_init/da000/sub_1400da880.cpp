// name: hkpConvexPieceStreamData::RegisterClassDescriptor  // src: GUESS (confidence: high) (static initializer passes the class name string and object size 0x40 to sub_140ab1660)
// sub_1400da880 -- static-initializer thunk: registers the Havok reflection class descriptor hkpConvexPieceStreamData
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f6630[];
extern char DAT_14325acd0[];
extern char DAT_143265350[];
}

extern "C" void sub_1400da880(void) {
  hkClass_ctor(DAT_143265350,
      "hkpConvexPieceStreamData",
      hkReferencedObjectClass,
      0x40,
      0,
      0,
      0,
      0,
      DAT_1419f6630,
      3,
      0,
      0,
      0,
      0);
}
