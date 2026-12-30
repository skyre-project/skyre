// name: BSTHashMap::RemoveAndCopyValue  // src: GUESS (confidence: medium) (hashes key into buckets, unlinks the matching node, refcount-assigns its value to the out slot, retu)
// sub_1414c2c50: remove the entry with key *a4 from a chained hash table (buckets a2, 0x18 bytes each: {key u32,
// refcounted value*, next*}; mask = a1->size - 1 at a1+4, chain terminator at a1+0x10, live count at a1+8) and
// copy its value pointer into **a5 (refcounted assign). Returns 1 when found and removed, else 0.
struct BSScript__Stack;

namespace {
// Struct_1414c2c50_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c2c50_next {
    long long key;                    // 00  src: GUESS (medium)
    long long item;                    // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c2c50_next) == 0x18, "Struct_1414c2c50_next layout");
}

namespace {
// Struct_1414c2c50_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c2c50_node {
    long long key;                    // 00  src: GUESS (medium)
    void* item;                        // 08  src: GUESS (low)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c2c50_node) == 0x18, "Struct_1414c2c50_node layout");
}

namespace {
// Struct_1414c2c50_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c2c50_prev {
    unsigned char _pad_0[0x10];
    long long sentinel;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c2c50_prev) == 0x18, "Struct_1414c2c50_prev layout");
}

namespace {
// Struct_1414c2c50_table: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be BSTHashMap (confidence: medium), field names from there)
struct Struct_1414c2c50_table {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04
    unsigned int freeCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* sentinel;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c2c50_table) == 0x18, "Struct_1414c2c50_table layout");
}
extern "C" long _InterlockedExchangeAdd(long volatile*, long);
extern "C" long _InterlockedIncrement(long volatile*);
#pragma intrinsic(_InterlockedExchangeAdd, _InterlockedIncrement)

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" void BSScript_Stack_Dtor(BSScript__Stack* self);  // 14149e350
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

namespace {
// Drops one reference; frees the node when the count hits zero.
inline void releaseNode(volatile long* n) {
    if (_InterlockedExchangeAdd(n, -1) == 1) {
        BSScript_Stack_Dtor((BSScript__Stack*)n);
        operator_delete_sized((void*)n, 0xa0);
    }
}
}

extern "C" unsigned char sub_1414c2c50(Struct_1414c2c50_table* table /* src: GUESS (medium) */,
                                       char* buckets /* src: GUESS (medium) */,
                                       int hash /* src: GUESS (medium) */,
                                       unsigned int* key /* src: GUESS (medium) */,
                                       volatile long*** outValue /* src: GUESS (medium) */) {
    unsigned char found = 0;  // src: GUESS (high)
    if (!buckets)
        return 0;
    Struct_1414c2c50_node* node = &((Struct_1414c2c50_node*)buckets)[((unsigned long long)(table->capacity - 1) & (unsigned long long)(unsigned int)hash)];  // src: GUESS (medium)
    if (!node->next)
        return 0;
    Struct_1414c2c50_prev* prev = 0;  // src: GUESS (medium)
    while (*(unsigned int*)node != *key) {
        prev = (Struct_1414c2c50_prev*)node;
        node = (Struct_1414c2c50_node*)node->next;
        if ((char*)node == (char*)table->sentinel)
            return found;
    }
    volatile long** slot = *outValue;  // src: GUESS (medium)
    volatile long* val = (volatile long*)node->item;  // src: GUESS (medium)
    volatile long* old = *slot;  // src: GUESS (medium)
    if (val != old) {
        if (val)
            _InterlockedIncrement(val);
        *slot = val;
        if (old)
            releaseNode(old);
    }
    Struct_1414c2c50_next* next = (Struct_1414c2c50_next*)node->next;  // src: GUESS (medium)
    found = 1;
    long long sentinel = (long long)table->sentinel;  // src: GUESS (medium)
    if ((long long)next == sentinel) {
        if (prev)
            prev->sentinel = sentinel;
        node->next = 0;
        volatile long* value = (volatile long*)node->item;  // src: GUESS (medium)
        if (value)
            releaseNode(value);
    } else {
        volatile long* value = (volatile long*)node->item;  // src: GUESS (medium)
        node->next = 0;
        if (value)
            releaseNode(value);
        if (next) {
            node->key = next->key;
            *(long long*)&node->item = next->item;
            node->next = next->next;
        } else {
            // Chain ran out with no successor: zero the bucket and raise invalid parameter.
            node->key = 0;
            node->item = 0;
            node->next = 0;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        next->next = 0;
    }
    ++table->freeCount;
    return found;
}
