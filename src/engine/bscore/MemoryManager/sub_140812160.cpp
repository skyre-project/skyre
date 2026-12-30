// name: MemoryManager::ClearEntryTable  // src: GUESS (confidence: medium) (walks 24-byte entry table freeing 0x70 objects, resets count at +0x10/+0x14, tail-calls base reset)
// sub_140812160: tear down the entry table at a1+0x28 (count at +0xC), reset counters at +0x10/+0x14, tail-call sub_140812ac0(a1+8).
#include "record_of.h"
#include "types/_nested.h"

namespace {
// Struct_140812160_entryObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140812160_entryObj {
    unsigned char _pad_0[0x58];
    long long entries;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    int entryCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140812160_entryObj) == 0x70, "Struct_140812160_entryObj layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void sub_140812ac0(__int64 p);

extern "C" void sub_140812160(clib::BSTScatterTable* self /* src: GUESS (medium) */) {
    __int64 entryTable = (long long)self->entries;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    if (entryTable) {
        count = self->capacity;
        if (count) {
            __int64* entry = (__int64*)(entryTable + 0x10);  // src: GUESS (medium)
            do {
                --count;
                if (*entry) {
                    Struct_140812160_entryObj* entryObj = (Struct_140812160_entryObj*)RECORD_OF(HashTableSlot, next, entry)->value;  // src: GUESS (medium)
                    if (entryObj) {
                        if (entryObj->entries) {
                            BSTArrayHeapAllocator_Deallocate(&entryObj->entries);
                            entryObj->entryCount = 0;
                        }
                        BSTArrayBase_dtor_e0ca0(&entryObj->entryCount);
                        BSTArrayHeapAllocator_dtor(&entryObj->entries);
                        operator_delete_sized(entryObj, 0x70);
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
    sub_140812ac0((__int64)self + 8);
}
