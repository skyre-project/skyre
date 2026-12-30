// name: BSTHashMap_ReserveForInsert  // src: GUESS (confidence: medium) (null table gets capacity 8; otherwise load-factor check count*5 > cap*4+4 triggers resize to 2*mask+)
// sub_140d7ea20: hash table grow/reserve check before insertion
#include "types/Struct_140cfe3d0.h"

namespace {
struct Struct_140d7ea20_p;
}

namespace {
// Struct_140d7ea20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7ea20_a1 {
    Struct_140d7ea20_p* table;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d7ea20_a1) == 0x8, "Struct_140d7ea20_a1 layout");
}

namespace {
// Struct_140d7ea20_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7ea20_p {
    unsigned long long count;           // 00  src: GUESS (medium)
    unsigned long long mask;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d7ea20_p) == 0x10, "Struct_140d7ea20_p layout");
}
extern "C" void BSTScatterTable_Resize_84290(void* tableRef, void* a2, unsigned long long requestedCount);  // 140d84290

extern "C" void sub_140d7ea20(Struct_140d7ea20_a1* object /* src: GUESS (low) */, Struct_140cfe3d0* heap /* src: GUESS (low) */) {
    Struct_140d7ea20_p* p = object->table;
    if (!p) {
        BSTScatterTable_Resize_84290(object, heap, 8);
        return;
    }
    unsigned long long mask = p->mask;
    if (5 * p->count > 4 * mask + 4) {
        BSTScatterTable_Resize_84290(object, heap, 2 * mask + 2);
    }
}
