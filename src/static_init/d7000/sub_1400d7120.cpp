// name: `dynamic initializer for 'hkpActionClass''  // src: LE_MAP (??__EhkpActionClass@@YAXXZ, matched by unique string "hkpAction")
// sub_1400d7120 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpAction" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ef4c0[];
extern "C" char DAT_1419efa08[];
extern "C" char DAT_1419efbe8[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_143262d70[];

extern "C" void sub_1400d7120(void) {
  hkClass_ctor(DAT_143262d70,
      "hkpAction", hkReferencedObjectClass, 0x30, 0, 0, 0, 0, DAT_1419ef4c0, 4, DAT_1419efbe8, DAT_1419efa08, 0, 0);
}
