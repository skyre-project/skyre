// name: ClearEntryFlagsAndReset  // src: GUESS (confidence: low) (loops over 0x118-stride entries clearing +0x108 flag, then zeroes count and calls sub_140ce11f0)
// sub_14019a910: clear per-entry flags in array at a1+8 (stride 0x118, count at a1+0x18), call sub_140ce11f0, zero count, call sub_140ce0ca0(a1+0x18).

namespace {
// Struct_14019a910_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019a910_entries {
    unsigned char _pad_0[0x108];
    long long unk108;  // 108
};
static_assert(sizeof(Struct_14019a910_entries) == 0x110, "Struct_14019a910_entries layout");
}

namespace {
// Struct_14019a910_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019a910_self {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14019a910_self) == 0x20, "Struct_14019a910_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14019a910(Struct_14019a910_self* self /* src: GUESS (medium) */) {
    try {
        Struct_14019a910_entries* entries = (Struct_14019a910_entries*)self->entries;  // src: GUESS (medium)
        unsigned* count = (unsigned*)&self->count;  // src: GUESS (medium)
        if (entries) {
            unsigned remaining = *count;  // src: GUESS (medium)
            if (remaining) {
                // Each entry has a flag at +0x108 (stride 0x118); clear the nonzero ones.
                long long* flag = &entries->unk108;  // src: GUESS (medium)
                do {
                    if (*flag)
                        *flag = 0;
                    flag += 0x23;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(self);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0(count);
    } catch (...) {
        throw;
    }
}
