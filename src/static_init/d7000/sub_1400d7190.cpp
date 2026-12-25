// name: `dynamic initializer for 'hkpArrayActionClass''  // src: LE_MAP (??__EhkpArrayActionClass@@YAXXZ, matched by unique string "hkpArrayAction")
// sub_1400d7190 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpArrayAction" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419eff80[];
extern "C" char DAT_143262d70[];
extern "C" char DAT_143262dc0[];

extern "C" void sub_1400d7190(void) {
  hkClass_ctor(DAT_143262dc0,
      "hkpArrayAction", DAT_143262d70, 0x40, 0, 0, 0, 0, hkpArrayAction_Members, 1, 0, 0, 0, 0);
}
