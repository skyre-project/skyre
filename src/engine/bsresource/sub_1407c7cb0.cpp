// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (hashes key, probes home bucket, replaces existing value with refcount updates, otherwise allocates f)
// sub_1407c7cb0: BSTScatterTable insert-or-assign for 64-bit key and NiPointer value
#include "polymorphic_object.h"
#include <intrin.h>
#include <stdint.h>

extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSTScatterTable_Resize_c84b0(void* table);  // 1407c84b0

namespace {

struct RefTarget {
    void (**vftable)(RefTarget*, unsigned int);
    volatile long refCount;
};

struct ScatterEntry {
    void* key;
    RefTarget* value;
    ScatterEntry* next;
};

struct ScatterTable {
    uint32_t pad00;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t freeOffset;
    ScatterEntry* sentinel;
    uint64_t pad18;
    ScatterEntry* entries;
};

}  // namespace

extern "C" bool sub_1407c7cb0(ScatterTable* self, void* const* keyPtr, RefTarget* const* valPtr) {
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)*keyPtr);
    unsigned h = hash;

    for (;;) {
        ScatterEntry* entries = self->entries;
        if (entries) {
            uint32_t mask = self->capacity - 1;
            ScatterEntry* bucket = &entries[h & mask];
            if (!bucket->next) {
                // empty home bucket: claim it directly
                ScatterEntry* end = self->sentinel;
                BSFixedString_ctor_b1040(&bucket->key, keyPtr);
                bucket->value = *valPtr;
                if (*valPtr)
                    _InterlockedIncrement(&(*valPtr)->refCount);
                bucket->next = end;
                --self->freeCount;
                return true;
            }

            ScatterEntry* cur = bucket;
            do {
                // key already present: replace value, release the old one
                if (cur->key == *keyPtr) {
                    RefTarget* newVal = *valPtr;
                    RefTarget* oldVal = cur->value;
                    if (newVal != oldVal) {
                        if (newVal)
                            _InterlockedIncrement(&newVal->refCount);
                        cur->value = newVal;
                        if (oldVal && _InterlockedExchangeAdd(&oldVal->refCount, -1) == 1)
                            ((PolymorphicObject*)oldVal)->DeletingDtor(1);
                    }
                    return true;
                }
                cur = cur->next;
            } while (cur != self->sentinel);

            uint32_t fc = self->freeCount;
            ScatterEntry* freeEntry = nullptr;
            if (fc) {
                // scan backwards from freeOffset for an unused slot
                uint32_t offset = self->freeOffset;
                ScatterEntry* cand;
                do {
                    offset = (offset - 1) & mask;
                    self->freeOffset = offset;
                    cand = &entries[offset];
                    if (cand->next)
                        cand = freeEntry;
                    freeEntry = cand;
                } while (!cand);
                self->freeCount = fc - 1;
                if (freeEntry) {
                    unsigned otherHash;
                    BSCRC32_CRC_8Bytes(&otherHash, (unsigned long long)bucket->key);
                    ScatterEntry* natural = &entries[otherHash & (self->capacity - 1)];
                    if (bucket == natural) {
                        // colliding entry sits in its home bucket: chain the new one after it
                        ScatterEntry* next = bucket->next;
                        BSFixedString_ctor_b1040(&freeEntry->key, keyPtr);
                        freeEntry->value = *valPtr;
                        if (*valPtr)
                            _InterlockedIncrement(&(*valPtr)->refCount);
                        freeEntry->next = next;
                        bucket->next = freeEntry;
                    } else {
                        // colliding entry is displaced: move it to the free slot and take its place
                        for (ScatterEntry* i = natural->next; i != bucket; i = i->next)
                            natural = i;
                        *freeEntry = *bucket;
                        natural->next = freeEntry;
                        ScatterEntry* end = self->sentinel;
                        BSFixedString_ctor_b1040(&bucket->key, keyPtr);
                        bucket->value = *valPtr;
                        if (*valPtr)
                            _InterlockedIncrement(&(*valPtr)->refCount);
                        bucket->next = end;
                    }
                    return true;
                }
            }
        }
        BSTScatterTable_Resize_c84b0(self);
    }
}
