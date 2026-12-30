// name: BSTArray<BSQueuedResourceCollection<BSResource::EntryDB<BSModelDB::DBTraits>,42>::HandleEntry,BSTSmallArrayHeapAllocator>::~BSTArray  // src: GUESS (confidence: high) (releases each 16-byte handle entry and frees the block; inline room for 42, member of the queued collections)
// sub_14019aa30: conditionally drains an array of 16-byte records at a1+8, clears count at a1+0x2a8, then tail-calls sub_140ce0ca0.

// Opaque_14019aa30_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14019aa30_data;

namespace {
// Struct_14019aa30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14019aa30_self {
    int flags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x298];
    unsigned char count[0x8];  // 2A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14019aa30_self) == 0x2B0, "Struct_14019aa30_self layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" long long sub_14019b540(void* p);

extern "C" void sub_14019aa30(Struct_14019aa30_self* self /* src: GUESS (low) */) {
    int flags = self->flags;  // src: GUESS (low)
    Opaque_14019aa30_data* data = (Opaque_14019aa30_data*)((flags >= 0) ? self->entries : (void*)&self->entries);  // src: GUESS (low)
    unsigned* countPtr = (unsigned*)&self->count;  // src: GUESS (medium)
    if (data) {
        char* rec = (char*)&self->entries;  // src: GUESS (medium)
        if (flags >= 0)
            rec = *(char**)rec;
        if (*countPtr) {
            unsigned remaining = *countPtr;  // src: GUESS (medium)
            do {
                sub_14019b540(rec);
                rec += 16;
                --remaining;
            } while (remaining);
        }
        // Release the owner's record list after draining, then reset its count.
        BSTSmallArrayHeapAllocatorCore_Deallocate(self);
        *countPtr = 0;
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
}
