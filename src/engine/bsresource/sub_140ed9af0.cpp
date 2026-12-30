// name: QuickSortEntries  // src: GUESS (confidence: low) (returns early unless count>1, then recurses over indices 0..count-1 with a comparator-style arg, lik)
// sub_140ed9af0: if (*(u32*)(a1+0x20) > 1) return sub_140ed9ff0(a1+0x10, &a1, 0, count-1); else return 0

namespace {
// Struct_140ed9af0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ed9af0_self {
    unsigned char _pad_0[0x10];
    unsigned char operations[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int count;                 // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140ed9af0_self) == 0x24, "Struct_140ed9af0_self layout");
}
extern "C" long long BSResource_CacheDrive_Task_SortOps(void* a, void* b, int c, unsigned d);  // 140ed9ff0

extern "C" long long sub_140ed9af0(Struct_140ed9af0_self* self /* src: GUESS (medium) */) {
    unsigned count = self->count;  // src: GUESS (medium)
    char* items = (char*)&self->operations;  // src: GUESS (medium)
    // fewer than two entries: nothing to sort
    if (count > 1)
        return BSResource_CacheDrive_Task_SortOps(items, &self, 0, count - 1);
    return 0;
}
