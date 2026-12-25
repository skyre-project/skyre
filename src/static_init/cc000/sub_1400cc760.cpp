// name: `dynamic initializer for 'hkArrayStreamWriterClass''  // src: LE_MAP (??__EhkArrayStreamWriterClass@@YAXXZ, matched by unique string "hkArrayStreamWriter")
// sub_1400cc760 -- static-initializer thunk: build the Havok class descriptor "hkArrayStreamWriter"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325ba70.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_14325ba70[];

extern "C" void sub_1400cc760(void) {
  hkClass_ctor(
      hkArrayStreamWriterClass,
      "hkArrayStreamWriter",
      0,
      0x20,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0,
      0);
}
