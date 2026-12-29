// name: GHashSetBase<GHashNode<GASString, GASSharedObjectPtr>>::add  // src: GUESS (confidence: high) (open-addressing insert with chain relink as in Scaleform GHashSetBase::add; caller sub_140dcb6b0 adds a GASString key / object pointer pair to a cache)
// sub_140dcc740: adds a key/value pair to a Scaleform hash table, growing it first when it is too full; if the natural
// slot is taken, the occupant is moved to a free slot and the chain links are fixed so the new entry sits in its natural slot.
#include <cstdint>
#include <cstddef>

namespace {
// Struct_140dcc740_stringNode: the GASString node a key points to; src: SHAPE (unk<offset>)
struct Struct_140dcc740_stringNode {
    unsigned char _pad_0[0x10];
    uint32_t refCount;                  // 10  // src: GUESS (confidence: high) (incremented when the key is copied)
    uint32_t hashFlags;                 // 14  // src: GUESS (confidence: high) (masked with the size mask to get the natural slot)
};
static_assert(sizeof(Struct_140dcc740_stringNode) == 0x18, "Struct_140dcc740_stringNode layout");
static_assert(offsetof(Struct_140dcc740_stringNode, hashFlags) == 0x14, "hashFlags offset");

// Struct_140dcc740_object: the ref-counted object the value holds; src: SHAPE (unk<offset>)
struct Struct_140dcc740_object {
    unsigned char _pad_0[0x10];
    uint32_t refCount;  // 10  // src: GUESS (confidence: high) ((count + 1) & 0x8FFFFFFF, GASRefCountBase style)
};
static_assert(sizeof(Struct_140dcc740_object) == 0x14, "Struct_140dcc740_object layout");

// Struct_140dcc740_valuePtr: the value, a small polymorphic object pointer wrapper; src: SHAPE
struct Struct_140dcc740_valuePtr {
    void** vtbl;                        // 00
    Struct_140dcc740_object* object;    // 08  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_140dcc740_valuePtr) == 0x10, "Struct_140dcc740_valuePtr layout");

// Struct_140dcc740_entry: one 0x20-byte slot of the table; src: SHAPE
struct Struct_140dcc740_entry {
    int64_t nextInChain;                // 00  // src: GUESS (confidence: high) (-2 empty, -1 end of chain)
    Struct_140dcc740_stringNode* key;   // 08
    Struct_140dcc740_valuePtr value;    // 10
};
static_assert(sizeof(Struct_140dcc740_entry) == 0x20, "Struct_140dcc740_entry layout");

// Struct_140dcc740_table: the table header followed by its slots; src: SHAPE
struct Struct_140dcc740_table {
    uint64_t entryCount;                // 00  // src: GUESS (confidence: high)
    uint64_t sizeMask;                  // 08  // src: GUESS (confidence: high)
    Struct_140dcc740_entry entries[1];  // 10
};
static_assert(offsetof(Struct_140dcc740_table, entries) == 0x10, "entries offset");

// Struct_140dcc740_keyAndValue: what the caller passes in; src: SHAPE
struct Struct_140dcc740_keyAndValue {
    Struct_140dcc740_stringNode** key;  // 00  // src: GUESS (confidence: high) (a GASString, i.e. a pointer to its node)
    Struct_140dcc740_valuePtr* value;   // 08  // src: GUESS (confidence: high)
};
static_assert(sizeof(Struct_140dcc740_keyAndValue) == 0x10, "Struct_140dcc740_keyAndValue layout");

const int64_t kEmpty = -2;
const int64_t kEndOfChain = -1;

// Copies the key and value of src into the empty slot dst, adding references.
static __forceinline void CopyInto(Struct_140dcc740_entry* dst, Struct_140dcc740_entry* src);
}

extern "C" void* GHashSetBase_setRawCapacity_ced00(void** a1, long long a2, unsigned long long newSize);  // 140dced00
extern "C" long long GHashNode_assign_ccd60(void* self, const void* a2);  // 140dccd60

extern "C" void* vtbl_141a37a48[];

namespace {
static __forceinline void CopyInto(Struct_140dcc740_entry* dst, Struct_140dcc740_entry* src) {
    dst->key = src->key;
    dst->key->refCount++;
    if (src->value.object)
        src->value.object->refCount = (src->value.object->refCount + 1) & 0x8FFFFFFF;
    dst->value.object = src->value.object;
    dst->value.vtbl = vtbl_141a37a48;
}
}

extern "C" void sub_140dcc740(Struct_140dcc740_table** table /* src: GUESS (high) */, void* heapOwner /* src: GUESS (high) */,
                              const Struct_140dcc740_keyAndValue* entry /* src: GUESS (high) */, size_t hash /* src: GUESS (high) */) {
    Struct_140dcc740_table* current = *table;
    if (!current)
        GHashSetBase_setRawCapacity_ced00((void**)table, (long long)heapOwner, 8);
    else if (current->entryCount * 5 > (current->sizeMask + 1) * 4)
        GHashSetBase_setRawCapacity_ced00((void**)table, (long long)heapOwner, (current->sizeMask + 1) * 2);

    size_t index = hash & (*table)->sizeMask;
    (*table)->entryCount++;
    Struct_140dcc740_table* t = *table;
    Struct_140dcc740_entry* natural = &t->entries[index];
    int64_t naturalNext = natural->nextInChain;

    if (naturalNext == kEmpty) {
        natural->nextInChain = kEndOfChain;
        natural->key = *entry->key;
        natural->key->refCount++;
        Struct_140dcc740_valuePtr* value = entry->value;
        if (value->object)
            value->object->refCount = (value->object->refCount + 1) & 0x8FFFFFFF;
        natural->value.object = value->object;
        natural->value.vtbl = vtbl_141a37a48;
        return;
    }

    // Find a free slot for the entry that sits in our natural slot.
    uint64_t mask = t->sizeMask;
    size_t blankIndex = index;
    do {
        blankIndex = (blankIndex + 1) & mask;
    } while (t->entries[blankIndex].nextInChain != kEmpty);
    Struct_140dcc740_entry* blank = &t->entries[blankIndex];

    size_t occupantIndex = (uint64_t)natural->key->hashFlags & mask;
    if (occupantIndex == index) {
        // Same chain: move the occupant to the blank slot and link it after the new entry.
        blank->nextInChain = naturalNext;
        CopyInto(blank, natural);
        GHashNode_assign_ccd60(&natural->key, entry);
        natural->nextInChain = blankIndex;
    } else {
        // The occupant belongs to another chain: relink its predecessor to the blank slot.
        int64_t* prev = &t->entries[occupantIndex].nextInChain;
        while (*prev != (int64_t)index)
            prev = &t->entries[*prev].nextInChain;
        blank->nextInChain = naturalNext;
        CopyInto(blank, natural);
        *prev = blankIndex;
        GHashNode_assign_ccd60(&natural->key, entry);
        natural->nextInChain = kEndOfChain;
    }
}
