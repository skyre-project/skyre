// name: hkpHingeLimitsDataAtoms_InitClassDescriptor  // src: GUESS (confidence: medium) (single call to hkClass ctor helper with the literal "hkpHingeLimitsDataAtoms" and size 0x90)
// sub_1400d8600 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpHingeLimitsDataAtoms" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ec138[];
extern "C" char DAT_1419ec320[];
extern "C" char DAT_143263c80[];

extern "C" void sub_1400d8600(void) {
  hkClass_ctor(hkpHingeLimitsDataAtomsClass,
      "hkpHingeLimitsDataAtoms", 0, 0x90, 0, 0, DAT_1419ec138, 1, DAT_1419ec320, 3, 0, 0, 0, 0);
}
