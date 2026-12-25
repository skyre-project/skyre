// name: hkpUnaryAction::RegisterClassDescriptor  // src: GUESS (confidence: high) (static initializer calls hkClass constructor helper with "hkpUnaryAction" name, parent descriptor, s)
// sub_1400da2c0 -- static-initializer thunk: registers the Havok reflection class descriptor hkpUnaryAction
// by calling the hkClass constructor helper (sub_140ab1660) on its global descriptor.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" {
void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                   void* interfaces, int numInterfaces, void* enums, int numEnums,
                   void* members, int numMembers, void* defaults, void* attributes,
                   int flags, int version);
extern char DAT_1419ec6c8[];
extern char DAT_143262d70[];
extern char DAT_143262e60[];
}

extern "C" void sub_1400da2c0(void) {
  hkClass_ctor(DAT_143262e60,
      "hkpUnaryAction",
      DAT_143262d70,
      0x38,
      0,
      0,
      0,
      0,
      hkpUnaryAction_Members,
      1,
      0,
      0,
      0,
      0);
}
