// name: bnet_FnPairVector_Reallocate  // src: GUESS (confidence: medium) (std::vector<16-byte callable> grow: move into new block, sub_141382db0 adopts it)
// Allocates newCap*16 bytes via the bnet allocator, moves every {p, fn} entry of [begin,end) into the new block
// (zeroing the source), then tail-calls sub_141382db0(self, newBlock, oldCount, newCap) which frees the old block.
#include "global_names.h"  // global names

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void std_vector_Change_array_82db0(void** self, long long items, long long size, long long capacity);  // 141382db0

extern "C" void sub_141382e80(void** self, unsigned long long newCap) {
    long long count = ((char*)self[1] - (char*)self[0]) >> 4;
    void** dst = (void**)g_bnet_ModDetails_dtor_pItem(newCap << 4);
    void** end = (void**)self[1];
    void** src = (void**)self[0];
    if (src != end) {
        void** d = dst;
        do {
            d[0] = src[0];
            d[1] = src[1];
            src[0] = 0;
            src[1] = 0;
            src += 2;
            d += 2;
        } while (src != end);
    }
    std_vector_Change_array_82db0(self, (long long)dst, count, newCap);
}
