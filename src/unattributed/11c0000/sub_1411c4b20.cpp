// name: ScrapArray::ClearEntries  // src: GUESS (confidence: medium) (loops over 0x48-byte entries at self+8 calling a per-entry routine, then frees and zeroes the count )
// sub_1411c4b20: if a1->[8] is set, call sub_141203e30 on each of the a1->[0x18] 0x48-byte records, then sub_140ce11f0(a1), zero the count; tail-call nullsub sub_140ce0ca0 with a1+0x18.

namespace {
// Struct_1411c4b20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c4b20_self {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c4b20_self) == 0x20, "Struct_1411c4b20_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr /* src: GUESS (medium) */);  // 140ce11f0
extern "C" void BSPathingNode_dtor(void* self);  // 141203e30

extern "C" void sub_1411c4b20(Struct_1411c4b20_self* self /* src: GUESS (medium) */) {
    unsigned int* countPtr = (unsigned int*)&self->count;  // src: GUESS (medium) element count at +0x18
    try {
        char* entry = self->entries;  // src: GUESS (medium) first 0x48-byte record at +8
        if (entry) {
            if (*countPtr) {
                size_t remaining = *countPtr;  // src: GUESS (high) loop counter
                do {
                    BSPathingNode_dtor(entry);
                    entry += 0x48;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(self);
            *countPtr = 0;
        }
    } catch (...) {
        throw;
    }
    BSTArrayBase_dtor_e0ca0(countPtr);
}
