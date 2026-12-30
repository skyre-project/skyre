// name: MovementPathManagerArbiter::ClearEntries  // src: GUESS (confidence: medium) (loops over 0x40-byte entries releasing each, frees the array via ScrapArray call, zeroes count at +0)
// sub_1411d5750: release loop over 0x40-byte entries at a1+8 (count at a1+0x18), then tail-call nullsub.

namespace {
// Struct_1411d5750_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411d5750_entries {
    unsigned char _pad_0[0x8];
    unsigned char location[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411d5750_entries) == 0x10, "Struct_1411d5750_entries layout");
}

namespace {
// Struct_1411d5750_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411d5750_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411d5750_self) == 0x20, "Struct_1411d5750_self layout");
}
struct ScrapArray;
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0

extern "C" void sub_1411d5750(Struct_1411d5750_self* self /* src: GUESS (low) */) {
    try {
        // array of 0x40-byte entries at +0x8; header lacks these fields, so kept as raw bytes
        Struct_1411d5750_entries* entries = (Struct_1411d5750_entries*)self->entries;  // src: GUESS (medium)
        unsigned* entryCount = &self->count;  // src: GUESS (medium)
        if (entries) {
            if (*entryCount) {
                char* entry = (char*)&entries->location;  // src: GUESS (medium)
                unsigned long long remaining = *entryCount;  // src: GUESS (high)
                do {
                    BSPathingLocation_dtor_b6ab0(entry);
                    entry += 0x40;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(self);
            self->count = 0;
        }
    } catch (...) {
        throw;
    }
    BSTArrayBase_dtor_e0ca0();
}
