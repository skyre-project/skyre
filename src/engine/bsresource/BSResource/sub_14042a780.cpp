// name: BSResource::EntryDB::Clear  // src: GUESS (confidence: medium) (frees live 0x38-byte entry objects in the 24-byte table, zeroes counters, then tail-calls a base cle)
// Walks the 24-byte entry table at a1+0x28 releasing live slots, resets counters, tail-calls sub_14042a500(a1+8).
#include "record_of.h"
#include "types/_nested.h"
extern "C" void BSResource_EntryDB_Clear_2a910(void* self);  // 14042a910
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long BSResource_ClearEntryTable(void* self);  // 14042a500

extern "C" long long sub_14042a780(clib::BSTScatterTable* self /* src: GUESS (medium) */) {
    try {
        long long entryTable = (long long)self->entries;  // src: GUESS (medium)
        int count;  // src: GUESS (medium) (entries left to visit)
        if (entryTable) {
            count = self->capacity;
            if (count) {
                long long* entry = (long long*)(entryTable + 0x10);  // src: GUESS (medium) (slot pointer, 24-byte stride)
                do {
                    --count;
                    if (*entry) {
                        long long entryObj = (long long)RECORD_OF(HashTableSlot, next, entry)->value;  // src: GUESS (medium) (object owned by this slot)
                        if (entryObj) {
                            BSResource_EntryDB_Clear_2a910((void*)entryObj);
                            // release the 0x38-byte entry object
                            operator_delete_sized((void*)entryObj, 0x38);
                        }
                        *entry = 0;
                    }
                    entry += 3;
                } while (count);
                count = self->capacity;
            }
        } else {
            self->capacity = 0;
            count = 0;
        }
        self->free = count;
        self->good = count;
        return BSResource_ClearEntryTable((void*)((long long)self + 8));
    } catch (...) {
        throw;
    }
}
