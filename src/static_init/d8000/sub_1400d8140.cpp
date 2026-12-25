// name: RegisterHkpEntitySmallArraySerializeOverrideTypeClass  // src: GUESS (confidence: medium) (static init calls hkClass constructor helper with the class name string and 0x10 object size)
// sub_1400d8140 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpEntitySmallArraySerializeOverrideType" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419edaf0[];
extern "C" char DAT_1432646c0[];

extern "C" void sub_1400d8140(void) {
  hkClass_ctor(hkpEntitySmallArraySerializeOverrideTypeClass,
      "hkpEntitySmallArraySerializeOverrideType", 0, 0x10, 0, 0, 0, 0, DAT_1419edaf0, 3, 0, 0, 0, 1);
}
