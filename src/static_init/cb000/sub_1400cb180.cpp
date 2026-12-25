// name: `dynamic initializer for 'hkAabbUint32Class''  // src: LE_MAP (??__EhkAabbUint32Class@@YAXXZ, matched by unique string "hkAabbUint32")
// sub_1400cb180 -- static-initializer thunk: build the Havok class descriptor "hkAabbUint32"
// by calling the hkClass constructor helper (sub_140ab1660) on the global at 0x14325b430.
// Args: (this, name, parent, objectSize, interfaces, numInterfaces, enums, numEnums,
//        members, numMembers, defaults, attributes, flags, version).
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419bb600[];
extern "C" char DAT_14325b430[];

extern "C" void sub_1400cb180(void) {
  hkClass_ctor(hkAabbUint32Class,
      "hkAabbUint32",
      0,
      0x20,
      0,
      0,
      0,
      0,
      DAT_1419bb600,
      6,
      0,
      0,
      0,
      0);
}
