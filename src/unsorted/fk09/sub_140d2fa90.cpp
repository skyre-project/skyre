// name: HashSetBase::AddAlt  // src: GUESS (confidence: high) (Scaleform coalesced-hash insert with resize, refcounted key, and byte value; matches the source comm)
// sub_140d2fa90: Scaleform HashSetBase::AddAlt (refcounted key + byte value)
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Obj {
    char pad[0x10];
    uint32_t refCount;
    uint32_t hash;
};

struct Entry {
    Obj* key;
    uint8_t val;
};

struct Node {
    uint64_t nextInChain;
    Obj* key;
    uint8_t val;
};

struct Table {
    uint64_t entryCount;
    uint64_t sizeMask;
    Node nodes[1];
};
}  // namespace

extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void* GHashSetBase_GHashNode_GASString_unsigned_char_setRawCapacity(void* a1, long long heap, unsigned long long a3);  // 140d3a120

extern "C" void sub_140d2fa90(Table** self, long long heap, const Entry* entry, u64 hashVal) {
    Table* t = *self;
    if (t) {
        uint64_t mask = t->sizeMask;
        if (5 * t->entryCount > 4 * mask + 4) {
            GHashSetBase_GHashNode_GASString_unsigned_char_setRawCapacity(self, heap, 2 * mask + 2);
        }
    } else {
        GHashSetBase_GHashNode_GASString_unsigned_char_setRawCapacity(self, heap, 8);
    }

    uint64_t idx = (*self)->sizeMask & hashVal;
    ++(*self)->entryCount;
    Table* tab = *self;
    Node* slot = &tab->nodes[idx];
    uint64_t next = slot->nextInChain;

    if (next == (uint64_t)-2) {
        slot->nextInChain = -1;
        Obj* k = entry->key;
        slot->key = k;
        ++k->refCount;
        slot->val = entry->val;
    } else {
        uint64_t mask = tab->sizeMask;
        uint64_t empty = idx;
        do {
            empty = (empty + 1) & mask;
        } while (tab->nodes[empty].nextInChain != (uint64_t)-2);

        Node* emptyNode = &tab->nodes[empty];
        uint64_t natural = (uint64_t)slot->key->hash & mask;
        if (natural == idx) {
            emptyNode->nextInChain = next;
            Obj* oldK = slot->key;
            emptyNode->key = oldK;
            ++oldK->refCount;
            emptyNode->val = slot->val;

            Obj* newK = entry->key;
            if (newK)
                ++newK->refCount;
            Obj* curK = slot->key;
            if (--curK->refCount == 0)
                GASStringNode_ReleaseNode(curK);
            slot->key = newK;
            slot->val = entry->val;
            slot->nextInChain = empty;
        } else {
            Node* prev = &tab->nodes[natural];
            while (prev->nextInChain != idx) {
                prev = &tab->nodes[prev->nextInChain];
            }
            emptyNode->nextInChain = next;
            Obj* oldK = slot->key;
            emptyNode->key = oldK;
            ++oldK->refCount;
            emptyNode->val = slot->val;

            prev->nextInChain = empty;

            Obj* newK = entry->key;
            if (newK)
                ++newK->refCount;
            Obj* curK = slot->key;
            if (--curK->refCount == 0)
                GASStringNode_ReleaseNode(curK);
            slot->key = newK;
            slot->val = entry->val;
            slot->nextInChain = -1;
        }
    }
}
