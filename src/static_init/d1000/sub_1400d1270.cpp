// name: `dynamic initializer for 'hkbIntVariableSequencedDataSampleClass''  // src: LE_MAP (??__EhkbIntVariableSequencedDataSampleClass@@YAXXZ, matched by unique string "hkbIntVariableSequencedDataSample")
// sub_1400d1270 -- static-initializer thunk: build the Havok class descriptor "hkbIntVariableSequencedDataSample"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325fe30.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419cb1c0[];
extern "C" char DAT_1419cbb18[];
extern "C" char DAT_14325fe30[];

extern "C" void sub_1400d1270(void) {
  hkClass_ctor(hkbIntVariableSequencedDataSampleClass, "hkbIntVariableSequencedDataSample", 0, 8,
      0, 0, 0, 0, DAT_1419cb1c0, 2, DAT_1419cbb18, 0, 0, 0);
}
