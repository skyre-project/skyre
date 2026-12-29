// name: ErrorTextTable::Insert  // src: GUESS (confidence: medium) (puts a number and its text into the chained table: into the empty place, or behind the entry that is there)
#include <stdint.h>

namespace {
struct Entry {
    uint32_t key;
    uint32_t pad;
    uint64_t val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t cap;
    uint32_t freeCount;
    uint32_t freeCursor;
    Entry* sentinel;
};
}  // namespace

extern "C" Entry* BSTScatterTable_GetFreeEntry_b7770(Table* table, Entry* entries);  // 1412b7770
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" __declspec(dllimport) int* _errno();
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo();

extern "C" bool sub_1412b7850(Table* self, Entry* entries, uint32_t hash, const Entry* src) {
    if (!entries)
        return false;

    Entry* slot = &entries[hash & (self->cap - 1)];
    if (!slot->next) {
        if (src) {
            *slot = *src;
        } else {
            *(uint64_t*)slot = 0;
            slot->val = 0;
            slot->next = nullptr;
            *_errno() = 0x16;
            _invalid_parameter_noinfo();
        }
        slot->next = self->sentinel;
        --self->freeCount;
        return true;
    }

    Entry* freeSlot = BSTScatterTable_GetFreeEntry_b7770(self, entries);
    unsigned existingHash;
    BSCRC32_CRC_4Bytes(&existingHash, slot->key);
    Entry* head = &entries[existingHash & (self->cap - 1)];
    if (slot == head) {
        if (freeSlot) {
            if (src) {
                *freeSlot = *src;
                freeSlot->next = slot->next;
                slot->next = freeSlot;
                return true;
            }
            *(uint64_t*)freeSlot = 0;
            freeSlot->val = 0;
            freeSlot->next = nullptr;
        }
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        freeSlot->next = slot->next;
        slot->next = freeSlot;
        return true;
    }

    for (Entry* cur = head->next; cur != slot; cur = cur->next)
        head = cur;

    if (freeSlot) {
        *freeSlot = *slot;
    } else {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
    head->next = freeSlot;

    if (src) {
        *slot = *src;
    } else {
        *(uint64_t*)slot = 0;
        slot->val = 0;
        slot->next = nullptr;
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
    slot->next = self->sentinel;
    return true;
}
