// name: BSResource_DestroyEntryArray  // src: GUESS (confidence: low) (walks 0x18-byte entries releasing ptr at +0x10, frees array at +0x20, zeroes count header)
#include "skd_ints.h"

namespace {
// Struct_140244ea0_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140244ea0_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140244ea0_entries_2) == 0x10, "Struct_140244ea0_entries_2 layout");
}

namespace {
// Struct_140244ea0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140244ea0_entries {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140244ea0_entries) == 0x18, "Struct_140244ea0_entries layout");
}
// sub_140244ea0: destroy entry array at a1+0x20 (count a1+4), free via sub_140245c40, zero header.

namespace {
// Struct_140244ea0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140244ea0_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140244ea0_self) == 0x28, "Struct_140244ea0_self layout");
}
extern "C" void EmptyFunction_46e60(void*, void*) throw(...);  // 140246e60
extern "C" void BSResource_DeallocateTagged_45c40(void* a1) throw(...);  // 140245c40

namespace {
struct ScatterEntry_140244ea0 {
    void* key;
    void* value;                   // 08
    ScatterEntry_140244ea0* next;  // 10
};
struct ScatterShape_140244ea0 {
    unsigned unk00;
    unsigned capacity;    // 04
    unsigned freeCount;   // 08
    unsigned freeOffset;  // 0C
    char unk10[0x10];
    ScatterEntry_140244ea0* entries;  // 20
};
}  // namespace

// body: MUDCRAB (unmapped/support/Owner_244ea0.cpp)
extern "C" void sub_140244ea0(Struct_140244ea0_self* self /* src: GUESS (medium) */) noexcept {
    ScatterShape_140244ea0* table = (ScatterShape_140244ea0*)self;
    if (table->entries) {
        unsigned count = table->capacity;  // src: GUESS (medium)
        if (count) {
            ScatterEntry_140244ea0* entry = table->entries;
            do {
                --count;
                if (entry->next) {
                    EmptyFunction_46e60(entry, &entry->value);
                    entry->next = nullptr;
                }
                ++entry;
            } while (count);
        }
        // Free the array block itself once all entries are released.
        BSResource_DeallocateTagged_45c40(table->entries);
        table->capacity = 0;
        table->freeCount = 0;
        table->entries = nullptr;
        table->freeOffset = 0;
    } else {
        table->capacity = 0;
        table->freeCount = 0;
        table->freeOffset = 0;
    }
}
