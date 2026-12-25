// name: hkpSerializedDisplayMarkerList_RegisterClass  // src: GUESS (confidence: high) (passes the class-name string and objectSize 0x20 to the hkClass registration helper)
// sub_1400dbf30 -- static-initializer thunk: registers the Havok reflection class descriptor hkpSerializedDisplayMarkerList
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f7c00[];
extern char DAT_14325acd0[];
extern char DAT_143266380[];
}

extern "C" void sub_1400dbf30(void) {
  hkClass_ctor(DAT_143266380,
      "hkpSerializedDisplayMarkerList",
      hkReferencedObjectClass,
      0x20,
      0,
      0,
      0,
      0,
      DAT_1419f7c00,
      1,
      0,
      0,
      0,
      0);
}
