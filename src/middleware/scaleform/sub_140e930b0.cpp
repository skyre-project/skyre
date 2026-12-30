// name: GTessellator::swapChains  // src: GUESS (confidence: low) (swaps the chains of a range of crossings in the active list)
// sub_140e930b0: for each index pair in [a2,a3): swap the two 8-byte table entries named through the remap array,
// then swap the two remap slots
#include "types/Struct_140e8db10.h"

namespace {
// Struct_140e930b0_blk_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e930b0_blk_el {
    unsigned char unk00[0xC];  // 00
};
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e930b0(Struct_140e8db10* tessellator /* src: GUESS (medium) */, unsigned int fromIdx /* src: GUESS (medium) */, unsigned int toIdx /* src: GUESS (medium) */) {
    if (fromIdx < toIdx) {
        unsigned int n = toIdx - fromIdx;
        unsigned long long i = fromIdx;
        do {
            unsigned long long lo = i & 0x3f;
            unsigned long long blk = i >> 6;
            ++i;
            unsigned int* pair = (unsigned int*)&((Struct_140e930b0_blk_el*)(((char**)tessellator->intersectionPages)[blk]))[lo];
            unsigned int* remap = (unsigned int*)tessellator->chainPositions;
            char* tab = (char*)tessellator->interiorChains;
            unsigned long long* rightCell = &((unsigned long long*)tab)[(unsigned long long)remap[pair[1]]];
            unsigned long long* leftCell = &((unsigned long long*)tab)[(unsigned long long)remap[pair[0]]];
            unsigned long long t = *rightCell;
            *rightCell = *leftCell;
            *leftCell = t;
            remap = (unsigned int*)tessellator->chainPositions;
            unsigned int* r1 = remap + pair[1];
            unsigned int* r0 = remap + pair[0];
            unsigned int u = *r0;
            *r0 = *r1;
            *r1 = u;
        } while (--n);
    }
}
