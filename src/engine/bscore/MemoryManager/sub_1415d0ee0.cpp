// name: BufferedWriter::FlushChunk  // src: GUESS (confidence: low) (clamps budget to 0x96 from buffer fill level, forwards buffer pointer to sub_1415cffd0, returns done)

namespace {
// Struct_1415d0ee0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415d0ee0_self {
    void* name;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned long long nameCapacity;           // 18  src: GUESS (medium)
    unsigned long long itemsBegin;           // 20  src: GUESS (medium)
    unsigned long long itemsEnd;           // 28  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    int categoryID;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
    unsigned long long limit;           // 58  src: GUESS (low)
    unsigned char isFull;                // 60  src: GUESS (medium)
    unsigned char _pad_61[0x3];
    unsigned int unk64;  // 64
};
static_assert(sizeof(Struct_1415d0ee0_self) == 0x68, "Struct_1415d0ee0_self layout");
}
extern "C" void* RequestMarketplaceCategoryItems(int, void*, int, unsigned int);  // 1415cffd0

// Checks a flag at +0x60, computes a clamped count from the buffer fill level, and forwards to sub_1415cffd0.
extern "C" bool sub_1415d0ee0(Struct_1415d0ee0_self* self /* src: GUESS (high) */, unsigned int budget /* src: GUESS (medium) */) {
    if (self->isFull != 0)
        return self->isFull == 0;
    unsigned long long limit = self->limit;  // src: GUESS (low)
    if (limit) {
        unsigned long long filled = (self->itemsEnd - self->itemsBegin) >> 3;  // src: GUESS (medium) 8-byte entries
        if (filled >= limit) {
            self->isFull = 1;
            return false;
        }
        budget = (unsigned int)limit - (unsigned int)filled;
    }
    if (budget > 0x96)
        budget = 0x96;
    char* data = (char*)self;  // src: GUESS (low)
    if (self->nameCapacity >= 0x10)
        data = (char*)self->name;  // inline buffer vs heap pointer
    RequestMarketplaceCategoryItems(self->categoryID, data, budget, self->unk64);
    return self->isFull == 0;
}
