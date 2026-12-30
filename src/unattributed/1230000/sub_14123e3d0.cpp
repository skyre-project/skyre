// name: FindOrCreateKeyedRecord  // src: GUESS (confidence: low) (queries with key and self+8 pair, inits new record's float on status 0, latches result into self+0x1)
// sub_14123e3d0: query via sub_14123d240, init out-record (float at +4, sub_14123e2a0 on a1+0x70) on status 0, latch result into a1+0x128 if empty.
#include "types/BSPathSmootherPOVSearch.h"
struct BSPathSmootherPOVSearch;

namespace {
// Struct_14123e3d0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123e3d0_rec {
    unsigned char _pad_0[0x4];
    float fitness;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_14123e3d0_rec) == 0x8, "Struct_14123e3d0_rec layout");
}
extern "C" int AStarSearch_GetOrCreateAStarNode(BSPathSmootherPOVSearch* self, unsigned long long key, float z, void* pair, void* out);  // 14123d240
extern "C" void AStarQueue_BSPathSmootherPOVNode_BSPathSmootherPOVLink_AddNode(void* self, void* rec);  // 14123e2a0

extern "C" long long sub_14123e3d0(BSPathSmootherPOVSearch* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (low) */, long long pairSecond /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
    long long pair[2];  // src: GUESS (medium) (pair built from self+8 and pairSecond)
    Struct_14123e3d0_rec* rec = 0;  // src: GUESS (medium) (out-param of sub_14123d240)
    long long result = 0;  // src: GUESS (medium) (return value)
    pair[0] = (long long)&self->nodeHeap;
    pair[1] = pairSecond;
    int status = AStarSearch_GetOrCreateAStarNode(self, key, 0.0f, pair, &rec);  // src: GUESS (medium) (status code from query)
    if (status == 0) {
        result = (long long)rec;
        rec->fitness = value;
        AStarQueue_BSPathSmootherPOVNode_BSPathSmootherPOVLink_AddNode(&self->searchQueueMaxFitness, rec);
    } else if (status == 1) {
        result = (long long)rec;
    }
    // latch the result once, only if the slot is still empty
    if (!self->startAStarNode)
        self->startAStarNode = result;
    return result;
}
