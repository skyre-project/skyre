// name: GHashSetBase<GHashNode<GASString,GASGlobalContext::ClassRegEntry>>::add  // src: GUESS (confidence: low) (makes the table larger when needed and puts an entry into its chained place by the hash)
// sub_140d1b2e0: coalesced hash table insert (48-byte entries, refcounted string key at +0x08)
// Retail: grow check sub_140d1e7f0(this, rdx) first; slot = hash & mask ([table+8]), ++count; entry = table + 0x10 +
// 0x30*slot {next +0, key +8, value +0x10}. Empty slot (next == -2): next = -1, key = pair->key (++ref at +0x10), value
// copy-constructed by sub_140d0b700. Else probe (i+1)&mask for a free slot; if the occupant belongs here (its key hash
// at +0x14 & mask == slot, +0x94) move it to the free slot and chain it behind the new entry (next = free index);
// otherwise (+0xfe) walk the occupant's chain from its natural slot to the link that points here, re-point it to the
// free slot, and the new entry starts a chain (next = -1). The old key is released (sub_140d0a7e0 at ref 0).
#include <stdint.h>

struct Obj;

extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" void BSTScatterTable_GrowIfNeeded_1e7f0(void* self, void* heapOwner);  // 140d1e7f0

namespace {

struct KeyNode {
    char pad00[0x10];
    uint32_t refCount;
    uint32_t hash;
};

struct Entry {
    uint64_t nextInChain;
    KeyNode* key;
    unsigned char value[0x20];
};

struct Table {
    uint64_t entryCount;
    uint64_t sizeMask;
    Entry entries[1];
};

struct HashSet {
    Table* pTable;
};

struct InputPair {
    KeyNode* key;
    unsigned char value[0x20];
};

}  // namespace

extern "C" void sub_140d1b2e0(HashSet* self, void* pmemAddr /* src: GUESS (high) */, InputPair* pair, uint64_t rawHash) {
    BSTScatterTable_GrowIfNeeded_1e7f0(self, pmemAddr);

    uint64_t index = self->pTable->sizeMask & rawHash;
    ++self->pTable->entryCount;

    Table* table = self->pTable;
    Entry* target = &table->entries[index];
    uint64_t next = target->nextInChain;

    if (next == ~uint64_t(1)) {
        target->nextInChain = ~uint64_t(0);
        KeyNode* k = pair->key;
        target->key = k;
        ++k->refCount;
        GASValue_ctor_0b700((char*)target->value, (char*)pair->value);
        return;
    }

    uint64_t mask = table->sizeMask;
    uint64_t freeIdx = index;
    do {
        freeIdx = (freeIdx + 1) & mask;
    } while (table->entries[freeIdx].nextInChain != ~uint64_t(1));

    Entry* freeEntry = &table->entries[freeIdx];
    uint64_t naturalIdx = uint64_t(target->key->hash) & mask;

    if (naturalIdx == index) {
        freeEntry->nextInChain = next;
        KeyNode* curKey = target->key;
        freeEntry->key = curKey;
        ++curKey->refCount;
        GASValue_ctor_0b700((char*)freeEntry->value, (char*)target->value);

        KeyNode* newKey = pair->key;
        ++newKey->refCount;
        KeyNode* oldKey = target->key;
        if (oldKey->refCount-- == 1) {
            GASStringNode_ReleaseNode((Obj*)oldKey);
        }
        target->key = newKey;
        GASValue_assign(target->value, pair->value);
        target->nextInChain = freeIdx;
    } else {
        Entry* prev = &table->entries[naturalIdx];
        uint64_t cur = prev->nextInChain;
        while (cur != index) {
            prev = &table->entries[cur];
            cur = prev->nextInChain;
        }

        freeEntry->nextInChain = next;
        KeyNode* curKey = target->key;
        freeEntry->key = curKey;
        ++curKey->refCount;
        GASValue_ctor_0b700((char*)freeEntry->value, (char*)target->value);

        prev->nextInChain = freeIdx;

        KeyNode* newKey = pair->key;
        ++newKey->refCount;
        KeyNode* oldKey = target->key;
        if (oldKey->refCount-- == 1) {
            GASStringNode_ReleaseNode((Obj*)oldKey);
        }
        target->key = newKey;
        GASValue_assign(target->value, pair->value);
        target->nextInChain = ~uint64_t(0);
    }
}
