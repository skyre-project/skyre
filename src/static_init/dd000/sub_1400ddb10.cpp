// name: RegisterBSiStateTaggingGenerator  // src: GUESS (confidence: medium) (static init tail-calls sub_140ab1660 with fixed type/size data, returns its result)
// sub_1400ddb10: registers BSiStateTaggingGenerator via sub_140ab1660 (14-arg tail call, returns its result).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void*, const void*, void*, unsigned int, void*, void*, void*, unsigned int,
                                   void*, unsigned int, void*, void*, unsigned int, unsigned int);
extern "C" char DAT_143266720[];
extern "C" char DAT_14325d3b0[];
extern "C" char DAT_141a02400[];
extern "C" char DAT_1419fed00[];
extern "C" char DAT_1419fefa0[];

extern "C" long long sub_1400ddb10(void) {
    return hkClass_ctor(
        (void*)DAT_143266720,
        (const void*)str_BSiStateTaggingGenerator,
        (void*)hkbGeneratorClass,
        0x60u,
        (void*)0,
        (void*)0,
        (void*)0,
        0u,
        (void*)DAT_1419fed00,
        3u,
        (void*)DAT_1419fefa0,
        (void*)0,
        0u,
        1u);
}
