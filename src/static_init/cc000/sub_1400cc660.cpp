// name: `dynamic initializer for 'hkBufferedStreamWriterClass''  // src: LE_MAP (??__EhkBufferedStreamWriterClass@@YAXXZ, matched by unique string "hkBufferedStreamWriter")
// sub_1400cc660 -- static-initializer thunk: build the Havok class descriptor "hkBufferedStreamWriter"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325b910.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_14325b910[];

extern "C" void sub_1400cc660(void) {
  hkClass_ctor(
      hkBufferedStreamWriterClass,
      "hkBufferedStreamWriter",
      0,
      0x30,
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
