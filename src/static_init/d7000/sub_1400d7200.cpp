// name: `dynamic initializer for 'hkpBallAndSocketConstraintDataAtomsClass''  // src: LE_MAP (??__EhkpBallAndSocketConstraintDataAtomsClass@@YAXXZ, matched by unique string "hkpBallAndSocketConstraintDataAtoms")
// sub_1400d7200 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpBallAndSocketConstraintDataAtoms" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ee870[];
extern "C" char DAT_1432630f0[];

extern "C" void sub_1400d7200(void) {
  hkClass_ctor(hkpBallAndSocketConstraintDataAtomsClass,
      "hkpBallAndSocketConstraintDataAtoms", 0, 0x50, 0, 0, 0, 0, DAT_1419ee870, 3, 0, 0, 0, 1);
}
