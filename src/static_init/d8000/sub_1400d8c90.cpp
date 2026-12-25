// name: InitHkpMotionClass  // src: GUESS (confidence: medium) (calls hkClass constructor helper with the literal "hkpMotion" and object size 0x140 at static-init t)
// sub_1400d8c90 -- static-initializer thunk: build the Havok reflection class descriptor
// "hkpMotion" by running the hkClass constructor helper (sub_140ab1660) on a global record.
#include "global_names.h"  // global names
extern "C" void hkClass_ctor(void* self, const char* name, void* parent, int objectSize,
                              void* interfaces, int numInterfaces, void* enums, int numEnums,
                              void* members, int numMembers, void* defaults, void* attributes,
                              int flags, int version);
extern "C" char DAT_1419ee490[];
extern "C" char DAT_1420c39f0[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_143264c30[];

extern "C" void sub_1400d8c90(void) {
  hkClass_ctor(DAT_143264c30,
      "hkpMotion", hkReferencedObjectClass, 0x140, 0, 0, DAT_1419ee490, 1, DAT_1420c39f0, 0xc, 0, 0, 0, 3);
}
