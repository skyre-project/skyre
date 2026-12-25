// name: RegisterHkbCompiledExpressionSetClass  // src: GUESS (confidence: medium) (static init builds hkClass descriptor with name string "hkbCompiledExpressionSet" via sub_140ab1660)
// sub_1400ce450 -- static-initializer thunk: build the Havok class descriptor "hkbCompiledExpressionSet"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_143260770.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c7020[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_143260770[];

extern "C" void sub_1400ce450(void) {
  hkClass_ctor(
      DAT_143260770,
      "hkbCompiledExpressionSet",
      hkReferencedObjectClass,
      0x38,
      0,
      0,
      0,
      0,
      DAT_1419c7020,
      3,
      0,
      0,
      0,
      1);
}
