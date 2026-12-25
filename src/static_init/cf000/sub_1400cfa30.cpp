// name: `dynamic initializer for 'hkbEventSequencedDataSequencedEventClass''  // src: LE_MAP (??__EhkbEventSequencedDataSequencedEventClass@@YAXXZ, matched by unique string "hkbEventSequencedDataSequencedEvent")
// sub_1400cfa30 -- static-initializer thunk: build the Havok class descriptor "hkbEventSequencedDataSequencedEvent"
// by calling the hkClass constructor helper (sub_140ab1660) on the global DAT_14325fbc0.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, unsigned int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419c54d0[];
extern "C" char DAT_1419c5a90[];
extern "C" char DAT_14325fbc0[];

extern "C" void sub_1400cfa30(void) {
  hkClass_ctor(hkbEventSequencedDataSequencedEventClass, "hkbEventSequencedDataSequencedEvent", 0, 0x20,
      0, 0, 0, 0, DAT_1419c54d0, 2, DAT_1419c5a90, 0, 0, 0);
}
