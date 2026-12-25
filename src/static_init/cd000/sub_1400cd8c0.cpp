// name: `dynamic initializer for 'hkbBoolVariableSequencedDataSampleClass''  // src: LE_MAP (??__EhkbBoolVariableSequencedDataSampleClass@@YAXXZ, matched by unique string "hkbBoolVariableSequencedDataSample")
// sub_1400cd8c0 -- static-initializer thunk: build the Havok class descriptor "hkbBoolVariableSequencedDataSample"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325fd60.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c91e0[];
extern "C" char DAT_1419c99e8[];
extern "C" char DAT_14325fd60[];

extern "C" void sub_1400cd8c0(void) {
  hkClass_ctor(
      hkbBoolVariableSequencedDataSampleClass,
      "hkbBoolVariableSequencedDataSample",
      0,
      8,
      0,
      0,
      0,
      0,
      DAT_1419c91e0,
      2,
      DAT_1419c99e8,
      0,
      0,
      0);
}
