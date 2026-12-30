// name: BSScatterTable::EnsureCapacity  // src: GUESS (confidence: low) (lazily allocates 8 slots when null, grows to 2*cap+2 when load exceeds ~80%, else returns count)
// Hash table capacity check and rehash/grow helper
#include <stdint.h>

namespace {
struct Struct_140dcd490_p;
}

namespace {
// Struct_140dcd490_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcd490_a1 {
    Struct_140dcd490_p* table;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcd490_a1) == 0x8, "Struct_140dcd490_a1 layout");
}

namespace {
// Struct_140dcd490_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcd490_p {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned long long capacity;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dcd490_p) == 0x10, "Struct_140dcd490_p layout");
}

extern "C" void* GHashSetBase_setRawCapacity_ced00(void* a1, long long a2, unsigned long long newSize);  // 140dced00

extern "C" void* sub_140dcd490(Struct_140dcd490_a1* table /* src: GUESS (medium) */, long long a2) {
    Struct_140dcd490_p* p = table->table;
    if (!p)
        return GHashSetBase_setRawCapacity_ced00(table, a2, 8);
    unsigned long long cap = p->capacity;
    unsigned long long count = p->count;
    if (5 * count <= 4 * cap + 4)
        return (void*)count;
    return GHashSetBase_setRawCapacity_ced00(table, a2, 2 * cap + 2);
}
