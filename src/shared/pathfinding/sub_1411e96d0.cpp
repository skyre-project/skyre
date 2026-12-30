// name: ClearPathEntries  // src: GUESS (confidence: medium) (walks 16-byte entries at self+0x20 clearing live slots, frees the array via ScrapHeap::Deallocate, z)
// Tears down the entry array at self+0x20 (clearing each slot via sub_1411e9c10), releases it via sub_140cdfc60, and zeroes the counters.
struct ScrapHeap;

namespace {
// Struct_1411e96d0_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411e96d0_entries_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411e96d0_entries_2) == 0x8, "Struct_1411e96d0_entries_2 layout");
}

namespace {
// Struct_1411e96d0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411e96d0_entries {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411e96d0_entries) == 0x10, "Struct_1411e96d0_entries layout");
}

namespace {
// Struct_1411e96d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411e96d0_self {
    unsigned char _pad_0[0x4];
    int count;  // 04  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int freeIndex;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* scrapHeap;                        // 18  src: GUESS (medium)
    void* entries;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1411e96d0_self) == 0x28, "Struct_1411e96d0_self layout");
}
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
extern "C" void EmptyFunction_e9c10(void*, void*);  // 1411e9c10

extern "C" void sub_1411e96d0(Struct_1411e96d0_self* self /* src: GUESS (high) */) {
    try {
        Struct_1411e96d0_entries* entries = (Struct_1411e96d0_entries*)self->entries;  // src: GUESS (medium) array base at +0x20
        if (entries) {
            int count = self->count;  // src: GUESS (medium) entry count at +4
            if (count) {
                do {
                    --count;
                    // Slot is live only if its 8-byte field at +8 is non-zero.
                    if (entries->next) {
                        EmptyFunction_e9c10(entries, ((Struct_1411e96d0_entries_2*)entries)->unk04);
                        entries->next = 0;
                    }
                    ++entries;
                } while (count);
                entries = (Struct_1411e96d0_entries*)self->entries;
            }
            ScrapHeap_Deallocate((ScrapHeap*)self->scrapHeap, entries);
            *(unsigned long long*)&self->count = 0;
            self->entries = 0;
            self->freeIndex = 0;
        } else {
            *(unsigned long long*)&self->count = 0;
            self->freeIndex = 0;
        }
    } catch (...) {
        throw;
    }
}
