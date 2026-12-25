// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key into table, scans chain for duplicate, takes free slot, else grows via sub_141563880; ret)
// sub_1415634d0: BSTScatterTable insert (uint32 key via pointer, 8-byte entry)
#include <stdint.h>

extern "C" void BSScatterTable_Resize_63880(void* a1);  // 141563880

namespace {
struct Entry {
    uint32_t* val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* eol;
    uint64_t pad18;
    Entry* table;
};
}  // namespace

extern "C" bool sub_1415634d0(Table* self, const uint32_t* key, uint32_t* const* val) {
    uint32_t hash = *key;
    uint32_t res;
    for (;;) {
        Entry* entries = self->table;
        if (entries) {
            uint32_t mask = self->size - 1;
            Entry* bucket = &entries[hash & mask];
            if (!bucket->next) {
                Entry* eol = self->eol;
                bucket->val = *val;
                bucket->next = eol;
                --self->freeCount;
                res = 1;
                break;
            }
            Entry* cur = bucket;
            do {
                if (*cur->val == *key) {
                    res = 0xFFFFFFFFu;
                    goto done;
                }
                cur = cur->next;
            } while (cur != self->eol);

            uint32_t freeCount = self->freeCount;
            Entry* freeEntry = nullptr;
            if (freeCount) {
                uint32_t freeOffset = self->freeOffset;
                do {
                    uint32_t idx = (freeOffset - 1) & mask;
                    Entry* cand = &entries[idx];
                    freeOffset = idx;
                    self->freeOffset = idx;
                    if (!cand->next) {
                        freeEntry = cand;
                    }
                } while (!freeEntry);
                self->freeCount = freeCount - 1;
            }
            if (freeEntry) {
                Entry* other = &entries[*bucket->val & mask];
                if (bucket == other) {
                    Entry* next = bucket->next;
                    freeEntry->val = *val;
                    freeEntry->next = next;
                    bucket->next = freeEntry;
                } else {
                    for (Entry* i = other->next; i != bucket; i = i->next) {
                        other = i;
                    }
                    *freeEntry = *bucket;
                    other->next = freeEntry;
                    Entry* eol = self->eol;
                    bucket->val = *val;
                    bucket->next = eol;
                }
                res = 1;
                break;
            }
        }
        BSScatterTable_Resize_63880(self);
    }
done:
    return res == 1;
}
