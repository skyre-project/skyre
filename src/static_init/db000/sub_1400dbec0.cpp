// name: hkpSerializedDisplayMarker_Init  // src: GUESS (confidence: high) (literal string hkpSerializedDisplayMarker passed to hkClass descriptor constructor helper)
// sub_1400dbec0 -- static-initializer thunk: registers the Havok reflection class descriptor hkpSerializedDisplayMarker
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419f9148[];
extern char DAT_14325acd0[];
extern char DAT_143266040[];
}

extern "C" void sub_1400dbec0(void) {
  hkClass_ctor(DAT_143266040,
      "hkpSerializedDisplayMarker",
      hkReferencedObjectClass,
      0x50,
      0,
      0,
      0,
      0,
      DAT_1419f9148,
      1,
      0,
      0,
      0,
      0);
}
