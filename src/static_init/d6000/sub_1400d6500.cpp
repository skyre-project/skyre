// name: hkClass_hkpShapeInfo_Init  // src: GUESS (confidence: high) (static initializer passes "hkpShapeInfo" string and hkClass-style descriptor args to sub_140ab1660)
// sub_1400d6500 -- static-initializer thunk: build the Havok reflection class descriptor "hkpShapeInfo"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e8320[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_143262660[];

extern "C" void sub_1400d6500(void) {
  hkClass_ctor(DAT_143262660,
      "hkpShapeInfo",
      hkReferencedObjectClass,
      0x80,
      0,
      0,
      0,
      0,
      DAT_1419e8320,
      6,
      0,
      0,
      0,
      0);
}
