// name: bnet::Mods::NewContentSearchRequest_1412d99d0  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "global_names.h"  // global names
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_ContentSearchRequest_ctor(void* mem, unsigned int v, long long a2, long long a3);  // 141369110
extern "C" long long sub_1412d99d0(unsigned int* a1, long long a2, long long a3) {
    void* memory = g_bnet_ModDetails_dtor_pItem(0x23040);
    return bnet_ContentSearchRequest_ctor(memory, *a1, a2, a3);
}
