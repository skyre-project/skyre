// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: high) (hashes key, probes chain, assigns existing or inserts into free slot, grows table on full)
// sub_1411736b0: BSTScatterTable<uint32_t, Value24>::insert_or_assign
#include <stdint.h>
#include <intrin.h>

namespace {
struct Value {
    void* ptr;
    uint64_t f8;
    uint32_t f10;
};

struct Entry {
    uint32_t key;
    uint32_t pad4;
    Value val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t unk18;
    Entry* entries;
};

__forceinline void CopyValue(Value* dst, const Value* src) {
    void* p = src->ptr;
    if (p) {
        _InterlockedExchangeAdd((volatile long*)((char*)p + 8), 1);
        p = src->ptr;
    }
    dst->ptr = p;
    dst->f8 = src->f8;
    dst->f10 = src->f10;
}
}  // namespace

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void* ScaleformImageEntry_assign(void* dst, const void* src);  // 1411739e0
extern "C" void BSTScatterTable_Grow_73c50(void* self);  // 141173c50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1411736b0(Table* self, const uint32_t* key, const Value* val) {
    unsigned keyHash;
    BSCRC32_CRC_4Bytes(&keyHash, *key);
    unsigned hash = keyHash;

    for (;;) {
        Entry* table = self->entries;
        if (table) {
            uint32_t mask = self->size - 1;
            Entry* slot = &table[hash & mask];
            uint32_t k = *key;
            if (!slot->next) {
                Entry* sent = self->sentinel;
                slot->key = k;
                CopyValue(&slot->val, val);
                slot->next = sent;
                --self->freeCount;
                return true;
            }

            Entry* cur = slot;
            do {
                if (cur->key == k) {
                    ScaleformImageEntry_assign(&cur->val, val);
                    return true;
                }
                cur = cur->next;
            } while (cur != self->sentinel);

            uint32_t fc = self->freeCount;
            Entry* freeEntry = nullptr;
            if (fc) {
                uint32_t lf = self->lastFree;
                do {
                    lf = (lf - 1) & mask;
                    self->lastFree = lf;
                    Entry* cand = &table[lf];
                    if (!cand->next)
                        freeEntry = cand;
                } while (!freeEntry);
                self->freeCount = fc - 1;
            }
            if (freeEntry) {
                unsigned occupantHash;
                BSCRC32_CRC_4Bytes(&occupantHash, slot->key);
                Entry* natural = &table[occupantHash & (self->size - 1)];
                if (slot == natural) {
                    Entry* oldNext = slot->next;
                    freeEntry->key = *key;
                    CopyValue(&freeEntry->val, val);
                    freeEntry->next = oldNext;
                    slot->next = freeEntry;
                } else {
                    for (Entry* i = natural->next; i != slot; i = i->next)
                        natural = i;
                    *freeEntry = *slot;
                    natural->next = freeEntry;
                    Entry* sent = self->sentinel;
                    slot->key = *key;
                    CopyValue(&slot->val, val);
                    slot->next = sent;
                }
                return true;
            }
        }
        BSTScatterTable_Grow_73c50(self);
    }
}
