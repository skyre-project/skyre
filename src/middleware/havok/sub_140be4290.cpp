// name: BSTScrapBlockPool<Record0x18>::Allocate  // src: GUESS (confidence: medium) (the next 0x18-byte place in the current 0x300-byte block, or the first of a recycled or new block)
// block pool: advance to next 0x18-byte slot, allocating/recycling a 0x308-byte chunk when the current is exhausted

namespace {
// Struct_140be4290_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be4290_s {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140be4290_s) == 0x40, "Struct_140be4290_s layout");
}
extern "C" long long* AllocateFromScrapHeap(void*, int);  // 140ce3f70
extern "C" long long* sub_140be4290(Struct_140be4290_s* s) {
    long long* p;
    if (s->unk18 == nullptr || (p = (long long*)s->unk28) == (long long*)((long long)s->unk18 + 0x300)) {
        p = (long long*)s->unk20;
        if (p == 0) {
            p = AllocateFromScrapHeap(s, 0x308);
        } else {
            *(long long*)&s->unk20 = p[0x60];
        }
        p[0x60] = 0;
        *(long long*)s->unk10 = (long long)p;
        s->unk10 = p + 0x60;
        s->unk18 = p;
        s->unk28 = p;
        if (s->unk30 == nullptr) s->unk30 = p;
    }
    s->unk38 += 1;
    s->unk28 = p + 3;
    *p = 0;
    return p;
}
