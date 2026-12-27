// name: CombatController::ClearEntries  // src: GUESS (confidence: low) (loops 0x18-byte entries releasing non-null slots at +0x10, then zeroes count and array pointer)
// sub_14080d8e0: clears and resets the entry array at +0x1818 and counts at +0x4/+0xC.

namespace {
// Struct_14080d8e0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14080d8e0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14080d8e0_entry_2) == 0x10, "Struct_14080d8e0_entry_2 layout");
}

namespace {
// Struct_14080d8e0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14080d8e0_entry {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_14080d8e0_entry) == 0x18, "Struct_14080d8e0_entry layout");
}

namespace {
// Struct_14080d8e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14080d8e0_self {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x1808];
    void* unk1818;  // 1818
};
static_assert(sizeof(Struct_14080d8e0_self) == 0x1820, "Struct_14080d8e0_self layout");
}

extern "C" void EmptyFunction_0dc80(void* rcx, void* rdx) throw(...);  // 14080dc80

namespace {
// One slot of the map: in use when it has a next entry.
struct MapEntry_14080d8e0 {
    void* key;
    void* value;
    MapEntry_14080d8e0* next;
    __forceinline void Destroy() {
        if (next) {
            EmptyFunction_0dc80(this, &value);
            next = 0;
        }
    }
};
struct Map_14080d8e0 {
    unsigned int pad00;
    unsigned int capacity;    // 04
    unsigned int freeCount;   // 08
    unsigned int freeCursor;  // 0C
    unsigned char buffer[0x1808];
    MapEntry_14080d8e0* entries;  // 1818
};
}

// body: MUDCRAB (unmapped/support/StaticHashMap_3253b0.cpp)
extern "C" void sub_14080d8e0(Map_14080d8e0* self) noexcept {
    if (self->entries) {
        MapEntry_14080d8e0* entry = self->entries;
        unsigned int left = self->capacity;
        while (left) {
            --left;
            entry->Destroy();
            ++entry;
        }
        self->capacity = 0;
        self->entries = 0;
        self->freeCount = self->capacity;
        self->freeCursor = self->capacity;
    } else {
        self->capacity = 0;
        self->freeCount = 0;
        self->freeCursor = 0;
    }
}
