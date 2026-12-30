// name: BSTHashMap::GrowIfNeeded  // src: GUESS (confidence: medium) (checks count against mask load factor, reallocs via sub_140d55800 with doubled capacity)
// sub_140d450b0: checks hash table load factor and grows/allocates via sub_140d55800

namespace {
struct Struct_140d450b0_p;
}

// Opaque_140d450b0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d450b0_a2;

namespace {
// Struct_140d450b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d450b0_a1 {
    Struct_140d450b0_p* table;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d450b0_a1) == 0x8, "Struct_140d450b0_a1 layout");
}

namespace {
// Struct_140d450b0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d450b0_p {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned long long mask;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d450b0_p) == 0x10, "Struct_140d450b0_p layout");
}
extern "C" void* GHashSetBase_setRawCapacity_55800(void* tableSlot, void* pmemAddr, unsigned long long bucketCount);  // 140d55800

extern "C" void* sub_140d450b0(Struct_140d450b0_a1* hashSet /* src: GUESS (medium) */, Opaque_140d450b0_a2* allocator /* src: GUESS (medium) */) {
    Struct_140d450b0_p* p = hashSet->table;
    if (!p)
        return GHashSetBase_setRawCapacity_55800(hashSet, allocator, 8);
    unsigned long long mask = p->mask;
    unsigned long long count = p->count;
    if (5 * count <= 4 * mask + 4)
        return (void*)count;
    return GHashSetBase_setRawCapacity_55800(hashSet, allocator, 2 * mask + 2);
}
