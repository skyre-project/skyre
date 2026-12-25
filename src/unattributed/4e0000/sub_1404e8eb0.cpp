// name: AStarQueue<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle>::AStarQueue<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle>  // src: FO4_PDB (order: between 1404e84b0 and 1404e9650; same size, bytes alike, no other candidate close; FO4 size 41, here 41)
#include <string.h>

namespace {
// Struct_1404e8eb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e8eb0_self {
    unsigned int maxFitness;  // 00  // src: FO4_PDB (confidence: medium) (AStarQueue<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle>::fMaxFitness)
    unsigned char _pad_4[0x4];
    unsigned char buckets[0x8];  // 08  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (AStarQueue<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle>::Buckets)
};
static_assert(sizeof(Struct_1404e8eb0_self) == 0x10, "Struct_1404e8eb0_self layout");
}
// sub_1404e8eb0: store -1.0f at [this], memset(this+8, 0, 0xA0), return this.
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" unsigned int* sub_1404e8eb0(Struct_1404e8eb0_self* self /* src: GUESS (high) */) {
    // 0xBF800000 is the IEEE-754 bit pattern for -1.0f
    self->maxFitness = 0xBF800000u;
    crt_memset(&self->buckets, 0, 0xA0u);
    return (unsigned int*)self;
}
