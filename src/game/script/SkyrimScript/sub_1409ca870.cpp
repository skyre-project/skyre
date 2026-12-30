// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (overwrites existing key's value or inserts into a free slot, growing via sub_1409cbfb0 when full)
// sub_1409ca870: BSTScatterTable<uint32_t, BSTSmartPointer<...>>::insert_or_assign
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1409ca870_oldVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ca870_oldVal {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ca870_oldVal) == 0x18, "Struct_1409ca870_oldVal layout");
}

extern "C" void ScatterTable_Clear_cae60(void* self);  // 1409cae60
extern "C" void BSTScatterTable_Resize_cbfb0(void* self);  // 1409cbfb0
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c

namespace {
struct Entry {
    unsigned int key;
    unsigned int pad;
    volatile long* val;
    Entry* next;
};

struct Table {
    unsigned int pad0;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    Entry* sentinel;
    void* pad18;
    Entry* entries;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1409ca870(Table* table /* src: GUESS (high) */, const unsigned int* key /* src: GUESS (high) */, volatile long* const* valueRef /* src: GUESS (high) */) {
    unsigned int keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&keyHash, *key);
    unsigned int hash = keyHash;  // src: GUESS (low)

    for (;;) {
        Entry* entries = table->entries;
        if (entries) {
            unsigned int mask = table->capacity - 1;  // src: GUESS (medium)
            Entry* slot = &entries[hash & mask];  // src: GUESS (medium)
            if (!slot->next) {
                // empty bucket: store the new entry directly
                Entry* sent = table->sentinel;
                slot->key = *key;
                slot->val = *valueRef;
                if (*valueRef)
                    _InterlockedIncrement(*valueRef);
                slot->next = sent;
                --table->freeCount;
                return true;
            }

            Entry* cur = slot;  // src: GUESS (medium)
            do {
                if (cur->key == *key) {
                    // key already present: swap the value in place
                    volatile long* newVal = *valueRef;  // src: GUESS (medium)
                    volatile Struct_1409ca870_oldVal* oldVal = (Struct_1409ca870_oldVal*)cur->val;
                    if (newVal != &oldVal->refCount) {
                        if (newVal)
                            _InterlockedIncrement(newVal);
                        cur->val = newVal;
                        if (oldVal && _InterlockedExchangeAdd(&oldVal->refCount, -1) == 1) {
                            // last reference dropped: destroy and free the object
                            ScatterTable_Clear_cae60((char*)&oldVal->entries);
                            operator_delete_sized((void*)oldVal, 0x38);
                        }
                    }
                    return true;
                }
                cur = cur->next;
            } while (cur != table->sentinel);

            unsigned int freeCount = table->freeCount;
            Entry* freeSlot = nullptr;  // src: GUESS (medium)
            if (freeCount) {
                // scan backwards from lastFree for an unused slot
                unsigned int idx = table->lastFree;  // src: GUESS (medium)
                do {
                    idx = (idx - 1) & mask;
                    table->lastFree = idx;
                    Entry* cand = &entries[idx];  // src: GUESS (medium)
                    if (cand->next)
                        cand = freeSlot;
                    freeSlot = cand;
                } while (!freeSlot);
                table->freeCount = freeCount - 1;
                if (freeSlot) {
                    unsigned int slotHash;  // src: GUESS (low)
                    BSCRC32_CRC_4Bytes(&slotHash, slot->key);
                    Entry* head = &entries[slotHash & (table->capacity - 1)];  // src: GUESS (medium)
                    if (slot == head) {
                        // colliding entry sits in its home bucket: chain the new one after it
                        Entry* oldNext = slot->next;
                        freeSlot->key = *key;
                        freeSlot->val = *valueRef;
                        if (*valueRef)
                            _InterlockedIncrement(*valueRef);
                        freeSlot->next = oldNext;
                        slot->next = freeSlot;
                    } else {
                        // colliding entry is out of its home bucket: move it to the free slot
                        for (Entry* i = head->next; i != slot; i = i->next)  // src: GUESS (low)
                            head = i;
                        *freeSlot = *slot;
                        head->next = freeSlot;
                        Entry* sent = table->sentinel;
                        slot->key = *key;
                        slot->val = *valueRef;
                        if (*valueRef)
                            _InterlockedIncrement(*valueRef);
                        slot->next = sent;
                    }
                    return true;
                }
            }
        }
        BSTScatterTable_Resize_cbfb0(table);
    }
}
