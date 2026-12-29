// name: hkxAnimatedMatrix_RegisterClassDescriptor  // src: GUESS (confidence: medium) (static init forwards hkxAnimatedMatrix descriptor args size 0x28, version 2 to a registration helper)
// sub_1400e17d0: forwards to sub_140ab1660 with the hkxAnimatedMatrix descriptor args (returns its result).
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* a, void* b, void* c, unsigned d, void* e, unsigned f, void* g, unsigned h, void* i, unsigned j, void* k, void* l, unsigned m, unsigned n);  // 140ab1660
extern "C" char DAT_143271bc0[];
extern "C" char DAT_141a15160[];
extern "C" char DAT_14325acd0[];
extern "C" char DAT_1420c7a30[];

extern "C" long long sub_1400e17d0() {
    return hkClass_ctor(
        (void*)DAT_143271bc0,
        (void*)str_hkxAnimatedMatrix,
        (void*)hkReferencedObjectClass,
        0x28,
        (void*)0,
        0,
        (void*)0,
        0,
        (void*)DAT_1420c7a30,
        2,
        (void*)0,
        (void*)0,
        0,
        1);
}
