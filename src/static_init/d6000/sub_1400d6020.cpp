// name: `dynamic initializer for 'hkpNamedMeshMaterialClass''  // src: LE_MAP (??__EhkpNamedMeshMaterialClass@@YAXXZ, matched by unique string "hkpNamedMeshMaterial")
// sub_1400d6020 -- static-initializer thunk: build the Havok reflection class descriptor "hkpNamedMeshMaterial"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e8410[];
extern "C" char DAT_143261a00[];
extern "C" char DAT_143261a50[];

extern "C" void sub_1400d6020(void) {
  hkClass_ctor(DAT_143261a50,
      "hkpNamedMeshMaterial",
      hkpMeshMaterialClass,
      0x10,
      0,
      0,
      0,
      0,
      DAT_1419e8410,
      1,
      0,
      0,
      0,
      0);
}
