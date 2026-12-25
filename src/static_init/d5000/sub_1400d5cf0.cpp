// name: `dynamic initializer for 'hkpMeshMaterialClass''  // src: LE_MAP (??__EhkpMeshMaterialClass@@YAXXZ, matched by unique string "hkpMeshMaterial")
// sub_1400d5cf0 -- static-initializer thunk: build the Havok reflection class descriptor "hkpMeshMaterial"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e8258[];
extern "C" char DAT_143261a00[];

extern "C" void sub_1400d5cf0(void) {
  hkClass_ctor(hkpMeshMaterialClass,
      "hkpMeshMaterial",
      0,
      4,
      0,
      0,
      0,
      0,
      DAT_1419e8258,
      1,
      0,
      0,
      0,
      0);
}
