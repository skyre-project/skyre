// name: `dynamic initializer for 'hkpSimpleShapePhantomCollisionDetailClass''  // src: EXE (passes the class name "hkpSimpleShapePhantomCollisionDetail" to the hkClass constructor sub_140ab1660)
// sub_1400d9c70 -- static-initializer thunk: registers the Havok reflection class descriptor hkpSimpleShapePhantomCollisionDetail
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419edb78[];
extern char DAT_143264e20[];
}

extern "C" void sub_1400d9c70(void) {
  hkClass_ctor(hkpSimpleShapePhantomCollisionDetailClass,
      "hkpSimpleShapePhantomCollisionDetail",
      0,
      8,
      0,
      0,
      0,
      0,
      DAT_1419edb78,
      1,
      0,
      0,
      1,
      0);
}
