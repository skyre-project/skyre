// name: BSScript::Internal::VariableTable::Clear  // src: GUESS (confidence: medium) (walks 0x20-byte entries running value dtors, frees array via table allocator, zeroes count/capacity;)
// sub_1414a82c0 -- scatter-table clear/dtor helper (variables table, 0x20-byte entries): per live entry (next @+0x18 != 0) run the value dtor
// (sub_1414a8760), clear the link, release the BSFixedString @+8 and the key @+0; then free the array through the table's
// allocator and zero capacity/free-count/free-index.

namespace {
// Struct_1414a82c0_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a82c0_table {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    unsigned char _pad_8[0x4];
    int unk0C;                          // 0C
    unsigned char _pad_10[0x8];
    void* unk18;                        // 18
    char* unk20;                        // 20
};
static_assert(sizeof(Struct_1414a82c0_table) == 0x28, "Struct_1414a82c0_table layout");
}

namespace {
// Struct_1414a82c0_value: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1414a82c0_value {
    unsigned char _pad_0[0x10];
    long long unk10;                    // 10
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_1414a82c0_value) == 0x20, "Struct_1414a82c0_value layout");
}
extern "C" void EmptyFunction_a8760(void*, void*) throw(...);  // 1414a8760
extern "C" void BSFixedString_Release(void*) throw(...);  // 140eb1100
extern "C" void ScrapHeap_Deallocate(void*, void*) throw(...);  // 140cdfc60
namespace {
// One slot of the map: in use when it has a next entry. The value starts with a string.
struct ScrapMapEntry20 {
    void* key;
    void* value;
    void* unk10;
    ScrapMapEntry20* next;
    __forceinline void Destroy() {
        if (next) {
            EmptyFunction_a8760(this, &value);
            next = 0;
            BSFixedString_Release(&value);
            BSFixedString_Release(this);
        }
    }
};
struct ScrapMap20 {
    unsigned int pad00;
    unsigned int capacity;    // 04
    unsigned int freeCount;   // 08
    unsigned int freeCursor;  // 0C
    void* sentinel;           // 10
    void* heap;               // 18
    ScrapMapEntry20* entries;  // 20
};
}

// body: MUDCRAB (unmapped/support/ScatterTable_9bff00.cpp)
extern "C" void sub_1414a82c0(ScrapMap20* self) noexcept {
    if (self->entries) {
        ScrapMapEntry20* entry = self->entries;
        unsigned int left = self->capacity;
        while (left) {
            --left;
            entry->Destroy();
            ++entry;
        }
        ScrapHeap_Deallocate(self->heap, self->entries);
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
