// name: `dynamic initializer for 'hkpConvexTransformShapeBaseClass''  // src: LE_MAP (??__EhkpConvexTransformShapeBaseClass@@YAXXZ, matched by unique string "hkpConvexTransformShapeBase")
// sub_1400d5600 -- static-initializer thunk: build the Havok reflection class descriptor "hkpConvexTransformShapeBase"
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419e7f30[];
extern "C" char DAT_143262090[];
extern "C" char DAT_1432620e0[];

extern "C" void sub_1400d5600(void) {
  hkClass_ctor(DAT_1432620e0,
      "hkpConvexTransformShapeBase",
      hkpConvexShapeClass,
      0x40,
      0,
      0,
      0,
      0,
      hkpConvexTransformShapeBase_Members,
      2,
      0,
      0,
      0,
      0);
}
