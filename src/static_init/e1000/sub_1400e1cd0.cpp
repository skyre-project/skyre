// name: e1000_RegisterHkxEdgeSelectionChannelClass  // src: GUESS (confidence: medium) (static initializer passing a class-name string and descriptor to a registration routine with fixed s)
// Calls sub_140ab1660 with the hkxEdgeSelectionChannel descriptor and ten stack args.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_143272770[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a15840[];
extern "C" char DAT_141a12e60[];
extern "C" long long hkClass_ctor(void* a1, const char* a2, void* a3, unsigned a4,
                                   unsigned long long a5, unsigned a6, unsigned long long a7,
                                   unsigned a8, void* a9, unsigned a10, unsigned long long a11,
                                   unsigned long long a12, unsigned a13, unsigned a14);

extern "C" long long sub_1400e1cd0(void) {
    return hkClass_ctor((void*)DAT_143272770, (const char*)str_hkxEdgeSelectionChannel,
                         (void*)hkReferencedObjectClass, 0x20,
                         0, 0, 0, 0,
                         (void*)DAT_141a12e60, 1, 0, 0, 0, 1);
}
