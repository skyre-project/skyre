// name: hkbCharacterInfo::RegisterClassDescriptor  // src: GUESS (confidence: medium) (static init tail-calls the class registration helper with a class name string and descriptor data)
// sub_1400ee4d0: registers hkbCharacterInfo class descriptor (tail-calls sub_140ab1660 with 14 args)
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" long long hkClass_ctor(void* a, const char* b, void* c, unsigned d, long long e, unsigned f,
                                   void* g, unsigned h, void* i, unsigned j, long long k, long long l,
                                   unsigned m, unsigned n);
extern "C" char DAT_143339440[];
extern "C" char DAT_14325acd0[];
extern "C" char str_141a95ce0[];
extern "C" char off_141a94098[];
extern "C" char off_1420d2d00[];

extern "C" long long sub_1400ee4d0() {
    return hkClass_ctor(g_hkClass_5, str_hkbCharacterInfo, hkReferencedObjectClass, 0x20, 0, 0,
                         off_141a94098, 1, off_1420d2d00, 3, 0, 0, 0, 2);
}
