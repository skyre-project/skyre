// name: `dynamic initializer for 'hkxVertexVectorDataChannelClass''  // src: LE_MAP (order: between 1400e3620 and 1400e36f0, callees or strings agree)
#include "global_names.h"  // global names
extern "C" long long hkClass_ctor(void* a, const char* b, void* c, unsigned d, void* e, unsigned f, void* g, unsigned h, void* i, unsigned j, void* k, void* l, unsigned m, unsigned n);  // 140ab1660
extern "C" char DAT_1432729f0[];
extern "C" char DAT_14325acd0[];
extern "C" char off_141a13f08[];
extern "C" char str_141a15a10[];

// Forwards a fixed hkxVertexVectorDataChannel registration to sub_140ab1660.
extern "C" long long sub_1400e3680(void) {
    return hkClass_ctor(DAT_1432729f0, (const char*)str_hkxVertexVectorDataChannel, hkReferencedObjectClass, 0x20,
                         (void*)0, 0u, (void*)0, 0u, (void*)off_141a13f08, 1u,
                         (void*)0, (void*)0, 0u, 1u);
}
