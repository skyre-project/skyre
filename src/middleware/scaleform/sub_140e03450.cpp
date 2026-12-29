// name: GHashSetBase<unsigned int>::Add  // src: GUESS (confidence: medium) (makes the table larger when needed and puts a 32-bit key into its chained place; GFxFillStyle::Read uses it)
// sub_140e03450: Scaleform HashSetBase::add (4-byte key, 24-byte node)
#include <stdint.h>

extern "C" void* GHashSetBase_unsigned_int_setRawCapacity(unsigned long long* self, long long pheapAddr, unsigned long long newSize);  // 140e066a0

namespace {
struct Entry {
    uint64_t nextInChain;
    uint64_t hashValue;
    uint32_t key;
    uint32_t pad;
};
struct Table {
    uint64_t entryCount;
    uint64_t sizeMask;
    Entry entries[1];
};
}

extern "C" void sub_140e03450(unsigned long long* self, long long heap, const uint8_t* key) {
    uint64_t h = (uint64_t)key[3] * 0x1003FULL + key[2];
    h = h * 0x1003FULL + key[1];
    h = h * 0x1003FULL + 0xB8908FFCB768F005ULL + key[0];

    Table* t = (Table*)*self;
    if (!t) {
        GHashSetBase_unsigned_int_setRawCapacity(self, heap, 8);
    } else {
        uint64_t mask = t->sizeMask;
        if (t->entryCount * 5 > mask * 4 + 4)
            GHashSetBase_unsigned_int_setRawCapacity(self, heap, mask * 2 + 2);
    }

    Table* tab = (Table*)*self;
    uint64_t mask = tab->sizeMask;
    ++tab->entryCount;
    uint64_t idx = h & mask;
    tab = (Table*)*self;
    Entry* e = &tab->entries[idx];
    uint64_t next = e->nextInChain;

    uint32_t k;
    if (next == ~1ULL) {
        e->nextInChain = ~0ULL;
        k = *(const uint32_t*)key;
    } else {
        uint64_t m = tab->sizeMask;
        uint64_t empty = idx;
        do {
            empty = (empty + 1) & m;
        } while (tab->entries[empty].nextInChain != ~1ULL);

        Entry* dst = &tab->entries[empty];
        uint64_t natural = e->hashValue;
        if (natural == idx) {
            dst->nextInChain = next;
            dst->hashValue = e->hashValue;
            dst->key = e->key;
            k = *(const uint32_t*)key;
            e->nextInChain = empty;
        } else {
            unsigned long long* prevNext = &tab->entries[natural].nextInChain;
            for (uint64_t cur = *prevNext; cur != idx; cur = *prevNext)
                prevNext = &tab->entries[cur].nextInChain;
            dst->nextInChain = next;
            dst->hashValue = e->hashValue;
            dst->key = e->key;
            *prevNext = empty;
            k = *(const uint32_t*)key;
            e->nextInChain = ~0ULL;
        }
    }
    e->key = k;
    e->hashValue = idx;
}
