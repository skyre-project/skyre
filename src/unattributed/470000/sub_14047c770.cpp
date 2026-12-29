// name: BSPathBuilder::ClearPathEntries  // src: GUESS (confidence: medium) (destroys each 0x30-byte entry, resets array, zeroes count; caller is BSPathBuilder::BuildDetailedPat)
// sub_14047c770: if a1->data is non-null, destroy/free each 0x30-byte entry, reset the scrap array, zero count at +0x18, tail-call sub_140ce0ca0(&a1->count)

namespace {
// Struct_14047c770_self: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSPathBuilder (confidence: medium), field names from there)
struct Struct_14047c770_self {
    unsigned char _pad_0[0x8];
    char* request;  // 08
    unsigned char _pad_10[0x8];
    unsigned char scrapHeap[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14047c770_self) == 0x20, "Struct_14047c770_self layout");
}
extern "C" void BSPathingLocation_dtor_b6ab0(void* p);  // 1411b6ab0
struct ScrapArray;
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0

extern "C" void sub_14047c770(Struct_14047c770_self* self /* src: GUESS (medium) */) {
    unsigned* count = (unsigned*)&self->scrapHeap;  // src: GUESS (medium) count at +0x18
    try {
        char* entry = self->request;  // src: GUESS (medium) first 0x30-byte entry
        if (entry) {
            if (*count) {
                unsigned int remaining = *count;  // src: GUESS (medium) loop counter
                do {
                    BSPathingLocation_dtor_b6ab0(entry);
                    entry += 0x30;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(self);
            *count = 0;
        }
    } catch (...) {
        throw;
    }
    BSTArrayBase_dtor_e0ca0(count);
}
