// name: BSTHashMap<unsigned long long,unsigned short>::Insert  // src: GUESS (confidence: high) (inserts a 64-bit key with a 16-bit value or replaces the value)
// Inserts or updates a 64-bit key and 16-bit value in a BSTScatterTable.
#include <stdint.h>

extern "C" void BSTScatterTable_Resize_03570(char* table);  // 140403570
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0

namespace {
struct Entry {
    uint64_t key;
    uint16_t value;
    uint16_t padA;
    uint32_t padC;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};
}

extern "C" int sub_140402cd0(char* table /* src: GUESS (medium) */, const uint64_t* a2, const uint16_t* a3) {
    Table* tbl = reinterpret_cast<Table*>(table);
    unsigned h = 0;
    BSCRC32_CRC_8Bytes(&h, *a2);
    unsigned hash = h;

    Entry* entries;
    for (;;) {
        entries = tbl->entries;
        if (entries) {
            uint32_t mask = tbl->capacity - 1;
            Entry* slot = &entries[hash & mask];
            if (!slot->next) {
                Entry* sent = tbl->sentinel;
                slot->key = *a2;
                slot->value = *a3;
                slot->next = sent;
                --tbl->freeCount;
                return 1;
            }
            Entry* cur = &entries[hash & (tbl->capacity - 1)];
            do {
                if (cur->key == *a2) {
                    cur->value = *a3;
                    return 1;
                }
                cur = cur->next;
            } while (cur != tbl->sentinel);

            uint32_t fc = tbl->freeCount;
            Entry* freeSlot = nullptr;
            if (fc) {
                uint32_t lf = tbl->lastFree;
                do {
                    lf = (lf - 1) & mask;
                    tbl->lastFree = lf;
                    Entry* cand = &entries[lf];
                    if (cand->next)
                        cand = freeSlot;
                    freeSlot = cand;
                } while (!freeSlot);
                tbl->freeCount = fc - 1;
                if (freeSlot) {
                    unsigned h2 = 0;
                    BSCRC32_CRC_8Bytes(&h2, slot->key);
                    Entry* head = &entries[h2 & (tbl->capacity - 1)];
                    if (slot == head) {
                        Entry* nxt = slot->next;
                        freeSlot->key = *a2;
                        freeSlot->value = *a3;
                        freeSlot->next = nxt;
                        slot->next = freeSlot;
                    } else {
                        Entry* p = head->next;
                        while (p != slot) {
                            head = p;
                            p = p->next;
                        }
                        *freeSlot = *slot;
                        head->next = freeSlot;
                        Entry* sent = tbl->sentinel;
                        slot->key = *a2;
                        slot->value = *a3;
                        slot->next = sent;
                    }
                    return 1;
                }
            }
        }
        BSTScatterTable_Resize_03570(table);
    }
}
