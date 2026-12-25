// name: cd000::InitHkbBehaviorReferenceGeneratorClass  // src: GUESS (confidence: high) (static initializer passing class name "hkbBehaviorReferenceGenerator" and size 0x58 to hkClass const)
// sub_1400cd020 -- static-initializer thunk: build the Havok class descriptor "hkbBehaviorReferenceGenerator"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325cbc0.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cc9f0[];
extern "C" char DAT_14325cbc0[];
extern "C" char DAT_14325d3b0[];

extern "C" void sub_1400cd020(void) {
  hkClass_ctor(
      hkbBehaviorReferenceGeneratorClass,
      "hkbBehaviorReferenceGenerator",
      hkbGeneratorClass,
      0x58,
      0,
      0,
      0,
      0,
      DAT_1419cc9f0,
      2,
      0,
      0,
      0,
      0);
}
