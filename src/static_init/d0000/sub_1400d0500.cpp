// name: `dynamic initializer for 'hkbGeneratorOutputListenerClass''  // src: LE_MAP (??__EhkbGeneratorOutputListenerClass@@YAXXZ, matched by unique string "hkbGeneratorOutputListener")
// sub_1400d0500 -- static-initializer thunk: build the Havok class descriptor "hkbGeneratorOutputListener"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325d400.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_14325acd0[];
extern "C" char DAT_14325d400[];

extern "C" void sub_1400d0500(void) {
  hkClass_ctor(DAT_14325d400, "hkbGeneratorOutputListener", hkReferencedObjectClass, 0x10,
      0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
}
