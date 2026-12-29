// name: BSTHashMap::CheckAndGrow  // src: GUESS (confidence: medium) (null check allocates 8 buckets; load factor test 5*count > 4*mask+4 triggers regrow to 2*mask+2)
// sub_140d857b0: checks hash table load factor (5 * count > 4 * mask + 4) and grows/initializes via sub_140d86680

namespace {
struct Struct_140d857b0_p;
}

namespace {
// Struct_140d857b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d857b0_a1 {
    Struct_140d857b0_p* unk00;  // 00
};
static_assert(sizeof(Struct_140d857b0_a1) == 0x8, "Struct_140d857b0_a1 layout");
}

namespace {
// Struct_140d857b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d857b0_p {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140d857b0_p) == 0x10, "Struct_140d857b0_p layout");
}
extern "C" long long GHashSetBase_setRawCapacity_86680(void* a1, unsigned long long a2, unsigned long long a3);  // 140d86680

extern "C" long long sub_140d857b0(Struct_140d857b0_a1* table /* src: GUESS (medium) */, unsigned long long a2) {
    Struct_140d857b0_p* p = table->unk00;
    if (!p)
        return GHashSetBase_setRawCapacity_86680(table, a2, 8);

    unsigned long long mask = p->unk08;
    unsigned long long count = p->unk00;
    if (5 * count > 4 * mask + 4)
        return GHashSetBase_setRawCapacity_86680(table, a2, 2 * mask + 2);

    return count;
}
