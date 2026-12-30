// name: BSTScrapBlockPool<Record0x18>::Allocate  // src: GUESS (confidence: medium) (the next 0x18-byte place in the current 0x300-byte block, or the first of a recycled or new block)
// block pool: advance to next 0x18-byte slot, allocating/recycling a 0x308-byte chunk when the current is exhausted

namespace {
// Struct_140be4290_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be4290_s {
    unsigned char _pad_0[0x10];
    void* tailLink;                        // 10  src: GUESS (medium)
    void* currentBlock;                        // 18  src: GUESS (medium)
    void* freeBlocks;                        // 20  src: GUESS (medium)
    void* cursor;                        // 28  src: GUESS (medium)
    void* firstBlock;                        // 30  src: GUESS (medium)
    int entryCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140be4290_s) == 0x40, "Struct_140be4290_s layout");
}
extern "C" long long* AllocateFromScrapHeap(void*, int);  // 140ce3f70
extern "C" long long* sub_140be4290(Struct_140be4290_s* s) {
    long long* p;
    if (s->currentBlock == nullptr || (p = (long long*)s->cursor) == (long long*)((long long)s->currentBlock + 0x300)) {
        p = (long long*)s->freeBlocks;
        if (p == 0) {
            p = AllocateFromScrapHeap(s, 0x308);
        } else {
            *(long long*)&s->freeBlocks = p[0x60];
        }
        p[0x60] = 0;
        *(long long*)s->tailLink = (long long)p;
        s->tailLink = p + 0x60;
        s->currentBlock = p;
        s->cursor = p;
        if (s->firstBlock == nullptr) s->firstBlock = p;
    }
    s->entryCount += 1;
    s->cursor = p + 3;
    *p = 0;
    return p;
}
