// name: ScrapArray_Clear  // src: GUESS (confidence: low) (destroys 0x50-stride entries, frees storage, zeroes count at +0x18; owner class unclear)
// sub_1408af190: destroy scrap array entries (0x50 stride from +0x10), release storage, zero count at +0x18, tail-call sub_140ce0ca0(&count)

namespace {
// Struct_1408af190_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408af190_entries {
    unsigned char _pad_0[0x10];
    unsigned char location[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1408af190_entries) == 0x18, "Struct_1408af190_entries layout");
}

namespace {
// Struct_1408af190_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408af190_base {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char entryCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408af190_base) == 0x20, "Struct_1408af190_base layout");
}
struct ScrapArray;
extern "C" void BSPathingLocation_dtor_b6ab0(void* entry);  // 1411b6ab0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0

extern "C" void sub_1408af190(ScrapArray* arr /* src: GUESS (medium) */) {
    try {
        Struct_1408af190_base* base = (Struct_1408af190_base*)arr;  // src: GUESS (high)
        Struct_1408af190_entries* entries = (Struct_1408af190_entries*)base->entries;  // src: GUESS (medium)
        unsigned int* count = (unsigned int*)&base->entryCount;  // src: GUESS (high)
        if (entries) {
            if (*count) {
                char* entry = (char*)&entries->location;  // src: GUESS (medium)
                size_t remaining = *count;  // src: GUESS (high)
                do {
                    BSPathingLocation_dtor_b6ab0(entry);
                    entry += 0x50;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(arr);
            *count = 0;
        }
        BSTArrayBase_dtor_e0ca0(count);
    } catch (...) {
        throw;
    }
}
