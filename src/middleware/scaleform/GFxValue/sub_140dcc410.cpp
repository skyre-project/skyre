// name: GHashSetBase<GHashNode<GASString,GASSharedObjectPtr,GASStringHashFunctor>>::add  // src: GUESS (confidence: medium) (open-addressing insert of Scaleform GHashSetBase::add; callee is that node's operator=)
// sub_140dcc410: inserts a (string key, shared object) pair into a Scaleform open-addressing hash table under the given hash,
// moving an entry that sits in the natural slot but belongs to another chain to a free slot first.
#include <cstddef>

namespace {
// key string node; src: SHAPE (unk<offset>)
struct Struct_140dcc410_stringNode {
    unsigned char _pad_0[0x10];
    int refCount;                       // 10  // src: GUESS (confidence: high) (incremented on copy)
    unsigned int hashFlags;             // 14  // src: GUESS (confidence: high) (masked with the table size mask to find the natural slot)
};
static_assert(offsetof(Struct_140dcc410_stringNode, refCount) == 0x10, "refCount");
static_assert(offsetof(Struct_140dcc410_stringNode, hashFlags) == 0x14, "hashFlags");
static_assert(sizeof(Struct_140dcc410_stringNode) == 0x18, "Struct_140dcc410_stringNode layout");

// shared object referenced by the value; src: SHAPE (unk<offset>)
struct Struct_140dcc410_object {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  // src: GUESS (confidence: high) (incremented with the 0x8FFFFFFF mask)
};
static_assert(sizeof(Struct_140dcc410_object) == 0x14, "Struct_140dcc410_object layout");

// the stored value: key plus shared object pointer; src: SHAPE (unk<offset>)
struct Struct_140dcc410_value {
    Struct_140dcc410_stringNode* key;   // 00  // src: GUESS (confidence: medium)
    void* vtbl;                         // 08  // src: GUESS (confidence: medium) (shared object pointer vtable)
    Struct_140dcc410_object* object;    // 10  // src: GUESS (confidence: medium)
};
static_assert(sizeof(Struct_140dcc410_value) == 0x18, "Struct_140dcc410_value layout");

// one table slot; src: SHAPE (unk<offset>)
struct Struct_140dcc410_entry {
    long long nextInChain;              // 00  // src: GUESS (confidence: high) (-2 empty, -1 end of chain)
    Struct_140dcc410_value value;       // 08
};
static_assert(sizeof(Struct_140dcc410_entry) == 0x20, "Struct_140dcc410_entry layout");

// table header followed by the slots; src: SHAPE (unk<offset>)
struct Struct_140dcc410_table {
    unsigned long long entryCount;      // 00  // src: GUESS (confidence: high)
    unsigned long long sizeMask;        // 08  // src: GUESS (confidence: high)
    Struct_140dcc410_entry entries[1];  // 10
};
static_assert(offsetof(Struct_140dcc410_table, entries) == 0x10, "entries");

// the hash set: just the table pointer; src: SHAPE
struct Struct_140dcc410_set {
    Struct_140dcc410_table* table;  // 00  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_140dcc410_set) == 0x8, "Struct_140dcc410_set layout");
}

extern "C" void* sub_140dcd490(Struct_140dcc410_set* set, long long a2);
extern "C" long long* GHashNode_assign_ccce0(Struct_140dcc410_value* dst, Struct_140dcc410_value* src);  // 140dccce0
extern "C" void* vtbl_141a37a48[];

namespace {
const long long kEmptySlot = -2;  // src: GUESS (confidence: high)
const long long kEndOfChain = -1;  // src: GUESS (confidence: high)

// copy-constructs the value into an empty slot, adding references to the key and the object
static __forceinline void ConstructEntry(Struct_140dcc410_entry* dst, long long next, Struct_140dcc410_value* src) {
    dst->nextInChain = next;
    Struct_140dcc410_stringNode* key = src->key;
    dst->value.key = key;
    ++key->refCount;
    if (src->object)
        src->object->refCount = (src->object->refCount + 1) & 0x8FFFFFFF;
    dst->value.object = src->object;
    dst->value.vtbl = vtbl_141a37a48;
}
}

extern "C" void sub_140dcc410(Struct_140dcc410_set* set /* src: GUESS (high) */, long long keySeed /* src: GUESS (low) */,
                              Struct_140dcc410_value* value /* src: GUESS (high) */,
                              unsigned long long hashValue /* src: GUESS (high) */) {
    sub_140dcd490(set, keySeed);

    const unsigned long long index = hashValue & set->table->sizeMask;
    ++set->table->entryCount;
    Struct_140dcc410_table* table = set->table;
    Struct_140dcc410_entry* natural = &table->entries[index];
    const long long naturalNext = natural->nextInChain;

    if (naturalNext == kEmptySlot) {
        ConstructEntry(natural, kEndOfChain, value);
        return;
    }

    // find a free slot by linear probing
    const unsigned long long mask = table->sizeMask;
    unsigned long long blankIndex = index;
    do {
        blankIndex = (blankIndex + 1) & mask;
    } while (table->entries[blankIndex].nextInChain != kEmptySlot);
    Struct_140dcc410_entry* blank = &table->entries[blankIndex];

    const unsigned long long occupantHome = natural->value.key->hashFlags & mask;
    if (occupantHome == index) {
        // same chain: move the occupant to the free slot and put the new value at the chain head
        ConstructEntry(blank, naturalNext, &natural->value);
        GHashNode_assign_ccce0(&natural->value, value);
        natural->nextInChain = (long long)blankIndex;
    } else {
        // occupant belongs to another chain: relink its predecessor to the free slot
        long long* link = &table->entries[occupantHome].nextInChain;
        while ((unsigned long long)*link != index)
            link = &table->entries[*link].nextInChain;
        ConstructEntry(blank, naturalNext, &natural->value);
        *link = (long long)blankIndex;
        GHashNode_assign_ccce0(&natural->value, value);
        natural->nextInChain = kEndOfChain;
    }
}
