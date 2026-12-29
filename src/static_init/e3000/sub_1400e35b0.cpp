// name: `dynamic initializer for 'hkxVertexSelectionChannelClass''  // src: LE_MAP (order: between 1400e3550 and 1400e3620, callees or strings agree)
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_143272970[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_141a159b0[];
extern "C" char DAT_141a13b18[];

extern "C" void* hkClass_ctor(void* a1, const char* a2, void* a3, int a4,
                               long long a5, int a6, long long a7, int a8,
                               void* a9, int a10, long long a11, long long a12,
                               int a13, int a14);

extern "C" long long sub_1400e35b0(void) {
    return (long long)hkClass_ctor(DAT_143272970, (const char*)str_hkxVertexSelectionChannel,
                                    hkReferencedObjectClass, 0x20,
                                    0, 0, 0, 0,
                                    (void*)DAT_141a13b18, 1, 0, 0,
                                    0, 1);
}
