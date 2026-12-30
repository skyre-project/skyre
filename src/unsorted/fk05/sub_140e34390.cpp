// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (coalesced hash with next-links, grows at 80% load, inserts key/value pair into bucket or free slot)
// sub_140e34390: inserts a key-value pair into a 40-byte-entry coalesced hash table
#include "types/Struct_140e346b0.h"
#include "types/Struct_140e34760.h"
#include <stdint.h>
#include "skd_ints.h"

extern "C" void GString_assign_fd1f0(void* self, void* src);  // 140cfd1f0
extern "C" unsigned long long GStringLH_CopyConstructHelper(void* out, void* src);  // 140cfe4b0
extern "C" long long GHashSetBase_setRawCapacity_37b00(void* entryTable, void* a2, unsigned long long newCount);  // 140e37b00

namespace {
struct KeyData {
    uint32_t field0;
    uint32_t pad4;
    unsigned long long field8;
    uint64_t hash;
};

struct PairArg {
    KeyData* key;
    uint64_t* val;
};

struct Entry {
    uint64_t next;
    uint32_t field8;
    uint32_t padC;
    unsigned long long field10;
    uint64_t hash;
    uint64_t value;
};

struct TableHeader {
    uint64_t count;
    uint64_t mask;
    Entry entries[1];
};
}  // namespace

extern "C" void sub_140e34390(Struct_140e34760* hashSet /* src: GUESS (low) */, void* memoryHeap /* src: GUESS (low) */, PairArg* pair /* src: GUESS (low) */, u64 keyHash /* src: GUESS (low) */) {
    Struct_140e346b0* hdr = hashSet->table;
    if (!hdr) {
        GHashSetBase_setRawCapacity_37b00(hashSet, memoryHeap, 8);
    } else {
        uint64_t mask = hdr->hashMask;
        if ((*(uint64_t*)hdr) * 5 > mask * 4 + 4) {
            GHashSetBase_setRawCapacity_37b00(hashSet, memoryHeap, mask * 2 + 2);
        }
    }

    Struct_140e346b0* t = hashSet->table;
    uint64_t idx = keyHash & t->hashMask;
    (*(uint64_t*)t)++;

    TableHeader* base = (TableHeader*)hashSet->table;
    Entry* e = &base->entries[idx];
    uint64_t next = e->next;

    if (next == ~1ULL) {
        e->next = ~0ULL;
        KeyData* k = pair->key;
        e->field8 = k->field0;
        GStringLH_CopyConstructHelper(&e->field10, &k->field8);
        e->hash = k->hash;
        e->value = *pair->val;
        return;
    }

    uint64_t mask = base->mask;
    uint64_t freeIdx = idx;
    do {
        freeIdx = (freeIdx + 1) & mask;
    } while (base->entries[freeIdx].next != ~1ULL);

    Entry* freeE = &base->entries[freeIdx];
    uint64_t otherHome = e->hash & mask;
    if (otherHome == idx) {
        freeE->next = next;
        freeE->field8 = e->field8;
        GStringLH_CopyConstructHelper(&freeE->field10, &e->field10);
        freeE->hash = e->hash;
        freeE->value = e->value;

        KeyData* k = pair->key;
        e->field8 = k->field0;
        GString_assign_fd1f0(&e->field10, &k->field8);
        e->hash = k->hash;
        e->value = *pair->val;
        e->next = freeIdx;
    } else {
        u64* prevNext = &base->entries[otherHome].next;
        for (uint64_t cur = *prevNext; cur != idx; cur = *prevNext) {
            prevNext = &base->entries[cur].next;
        }

        freeE->next = next;
        freeE->field8 = e->field8;
        GStringLH_CopyConstructHelper(&freeE->field10, &e->field10);
        freeE->hash = e->hash;
        freeE->value = e->value;

        *prevNext = freeIdx;

        KeyData* k = pair->key;
        e->field8 = k->field0;
        GString_assign_fd1f0(&e->field10, &k->field8);
        e->hash = k->hash;
        e->value = *pair->val;
        e->next = ~0ULL;
    }
}
