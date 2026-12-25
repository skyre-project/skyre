// name: hkbManualSelectorGenerator_InitClassDescriptor  // src: GUESS (confidence: medium) (static init calls hkClass ctor helper with the class name string and 0x60 object size)
// sub_1400d1620 -- static-initializer thunk: build the Havok class descriptor "hkbManualSelectorGenerator"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325d0b0.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c65d0[];
extern "C" char DAT_1419cebc0[];
extern "C" char DAT_14325d0b0[];
extern "C" char DAT_14325d3b0[];

extern "C" void sub_1400d1620(void) {
  hkClass_ctor(DAT_14325d0b0, "hkbManualSelectorGenerator", hkbGeneratorClass, 0x60,
      0, 0, 0, 0, DAT_1419cebc0, 3, DAT_1419c65d0, 0, 0, 0);
}
