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
extern "C" void sub_140e930b0(Struct_140e8db10* a1, unsigned int a2, unsigned int a3) {
    if (a2 < a3) {
        unsigned int n = a3 - a2;
        unsigned long long i = a2;
        do {
            unsigned long long lo = i & 0x3f;
            unsigned long long blk = i >> 6;
            ++i;
            unsigned int* pair = (unsigned int*)&((Struct_140e930b0_blk_el*)(((char**)a1->unk188)[blk]))[lo];
            unsigned int* remap = (unsigned int*)a1->unk158;
            char* tab = (char*)a1->unk128;
            unsigned long long* p1 = &((unsigned long long*)tab)[(unsigned long long)remap[pair[1]]];
            unsigned long long* p0 = &((unsigned long long*)tab)[(unsigned long long)remap[pair[0]]];
            unsigned long long t = *p1;
            *p1 = *p0;
            *p0 = t;
            remap = (unsigned int*)a1->unk158;
            unsigned int* r1 = remap + pair[1];
            unsigned int* r0 = remap + pair[0];
            unsigned int u = *r0;
            *r0 = *r1;
            *r1 = u;
        } while (--n);
    }
}
