// name: hkpSimpleConstraintContactMgr::calcContentStatistics  // src: FNV_DECOMP (unique strings shared with fnv_decomp's function, strings=1 fnv_decomp_src=HAVOK_LIB)
// sub_1400da820 -- static-initializer thunk: registers the Havok reflection class descriptor hkpSimpleConstraintContactMgr
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_14325acd0[];
extern char DAT_1432652e0[];
}

extern "C" void sub_1400da820(void) {
  hkClass_ctor(DAT_1432652e0,
      "hkpSimpleConstraintContactMgr",
      hkReferencedObjectClass,
      0xf0,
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
