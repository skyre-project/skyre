#include "global_names.h"
// name: `dynamic initializer for 'hkpTriSampledHeightFieldBvTreeShapeClass''  // src: LE_MAP (order: between 1400d6da0 and 1400d6e70, callees or strings agree)
// sub_1400d6e00 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpTriSampledHeightFieldBvTreeShape" by running the hkClass constructor helper (sub_140ab1660) on a global record.
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ea730[];
extern "C" char DAT_143261c40[];
extern "C" char DAT_143262900[];

extern "C" void sub_1400d6e00(void) {
  hkClass_ctor(DAT_143262900,
      "hkpTriSampledHeightFieldBvTreeShape", hkpBvTreeShapeClass, 0x50, 0, 0, 0, 0, DAT_1419ea730, 4, 0, 0, 0, 0);
}
