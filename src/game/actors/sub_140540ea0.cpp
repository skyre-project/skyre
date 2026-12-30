// name: ClearEntries  // src: GUESS (confidence: low) (walks a 0x48-stride entry array at self+8, frees each sub-array, zeroes count at self+0x18)
// Releases scrap-array entries at self->+8 (if present), zeroes count at self+0x18, tail-calls sub_140ce0ca0 via RAII guard.
#include <windows.h>

namespace {
// Struct_140540ea0_entry: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140540ea0_entry {
    void* firstData;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int firstSize;  // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    void* secondData;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];         // 28
};
}

namespace {
// Struct_140540ea0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140540ea0_entries {
    unsigned char _pad_0[0x40];
    unsigned char arrays[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140540ea0_entries) == 0x48, "Struct_140540ea0_entries layout");
}

namespace {
// Struct_140540ea0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140540ea0_self {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char size[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140540ea0_self) == 0x20, "Struct_140540ea0_self layout");
}

struct BSScrapArray;  // src: GUESS (medium) (named after the BSScrapArray::Clear callee)
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

namespace {
struct TailGuard {
    char* p;
    ~TailGuard() { BSTArrayBase_dtor_e0ca0(p); }
};
}

extern "C" void sub_140540ea0(Struct_140540ea0_self* self /* src: GUESS (high) */) {
    TailGuard guard{(char*)&self->size};  // runs sub_140ce0ca0 on scope exit (src: GUESS (low))
    Struct_140540ea0_entries* entries = (Struct_140540ea0_entries*)self->entries;  // src: GUESS (medium)
    unsigned* count = (unsigned*)&self->size;  // src: GUESS (medium)
    if (entries) {
        if (*count) {
            char* entry = (char*)&entries->arrays;  // src: GUESS (medium)
            unsigned remaining = *count;  // src: GUESS (medium)
            do {
                if (((Struct_140540ea0_entry*)entry)[-1].secondData) {
                    BSScrapArrayAllocator_Deallocate(entry - 0x18);
                    *(unsigned*)entry = 0;
                }
                BSTArrayBase_dtor_e0ca0(entry);
                if (((Struct_140540ea0_entry*)entry)[-1].firstData) {
                    BSScrapArrayAllocator_Deallocate(entry - 0x38);
                    *(unsigned*)&((Struct_140540ea0_entry*)entry)[-1].firstSize = 0;
                }
                BSTArrayBase_dtor_e0ca0(entry - 0x20);
                entry += 0x48;
                --remaining;
            } while (remaining);
        }
        BSScrapArrayAllocator_Deallocate(self);
        *count = 0;
    }
}
