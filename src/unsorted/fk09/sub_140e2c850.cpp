// name: BSTHashMap::CheckAndGrow  // src: GUESS (confidence: medium) (allocates when empty, grows to cap*2+2 when count exceeds 80% load)
// sub_140e2c850: hash table reserve/rehash check (load factor > 80%)
#include <stdint.h>

namespace {
struct Struct_140e2c850_p;
}

// Opaque_140e2c850_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e2c850_a2;

namespace {
// Struct_140e2c850_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2c850_p {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned long long capacity;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e2c850_p) == 0x10, "Struct_140e2c850_p layout");
}

namespace {
// Struct_140e2c850_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e2c850_self {
    Struct_140e2c850_p* table;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e2c850_self) == 0x8, "Struct_140e2c850_self layout");
}

extern "C" void BSScatterTable_Resize_2e1c0(void* self, void* a2, uint64_t newCap);  // 140e2e1c0

extern "C" void sub_140e2c850(Struct_140e2c850_self* self, Opaque_140e2c850_a2* a2) {
    Struct_140e2c850_p* p = self->table;
    if (!p) {
        BSScatterTable_Resize_2e1c0(self, a2, 8);
        return;
    }
    size_t cap = p->capacity;
    if (p->count * 5 > cap * 4 + 4) {
        BSScatterTable_Resize_2e1c0(self, a2, cap * 2 + 2);
    }
}
