#include "global_names.h"
// name: RegisterClassDescriptor_e3000  // src: GUESS (confidence: low) (static initializer making one call to sub_140ab1660 with a name string, size 0x18 and a descriptor p)
// sub_1400e37f0 -- static-initializer: registers an hkClassEnum-like descriptor via sub_140ab1660
// (12 args: object, name, 0, 0x18, 0, 0, 0, 0, desc, 0, 2, 0 ...; stack args per retail layout).
extern "C" char* hkClass_ctor(char* self, void* a2, void* a3, int size, long long a5, int numInterfaces, void* enums, int a8, void* members, int a10, void* a11, void* a12, int a13, int version);  // 140ab1660
extern "C" char DAT_1432730e0[];
extern "C" char DAT_1419beaa0[];
extern "C" char DAT_141a16300[];

extern "C" void sub_1400e37f0(void) {
  hkClass_ctor(DAT_1432730e0, str_hkClassEnum, 0, 0x18, 0, 0, 0, 0, DAT_141a16300, 2, 0, 0, 0, 0);
}
