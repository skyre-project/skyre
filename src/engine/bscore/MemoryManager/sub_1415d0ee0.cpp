// name: BufferedWriter::FlushChunk  // src: GUESS (confidence: low) (clamps budget to 0x96 from buffer fill level, forwards buffer pointer to sub_1415cffd0, returns done)

namespace {
// Struct_1415d0ee0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415d0ee0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned char _pad_30[0x20];
    int unk50;  // 50
    unsigned char _pad_54[0x4];
    unsigned long long limit;           // 58  src: GUESS (low)
    unsigned char unk60;                // 60
    unsigned char _pad_61[0x3];
    unsigned int unk64;  // 64
};
static_assert(sizeof(Struct_1415d0ee0_self) == 0x68, "Struct_1415d0ee0_self layout");
}
extern "C" void* RequestMarketplaceCategoryItems(int, void*, int, unsigned int);  // 1415cffd0

// Checks a flag at +0x60, computes a clamped count from the buffer fill level, and forwards to sub_1415cffd0.
extern "C" bool sub_1415d0ee0(Struct_1415d0ee0_self* self /* src: GUESS (high) */, unsigned int budget /* src: GUESS (medium) */) {
    if (self->unk60 != 0)
        return self->unk60 == 0;
    unsigned long long limit = self->limit;  // src: GUESS (low)
    if (limit) {
        unsigned long long filled = (self->unk28 - self->unk20) >> 3;  // src: GUESS (medium) 8-byte entries
        if (filled >= limit) {
            self->unk60 = 1;
            return false;
        }
        budget = (unsigned int)limit - (unsigned int)filled;
    }
    if (budget > 0x96)
        budget = 0x96;
    char* data = (char*)self;  // src: GUESS (low)
    if (self->unk18 >= 0x10)
        data = (char*)self->unk00;  // inline buffer vs heap pointer
    RequestMarketplaceCategoryItems(self->unk50, data, budget, self->unk64);
    return self->unk60 == 0;
}
