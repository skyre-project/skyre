// name: BSTHashMap_Visit  // src: GUESS (confidence: low) (walks a bucket array and a 0x18-stride occupied-entry table, calling visitor vtable slots +0x20 and )
#include "skd_ints.h"
// sub_1411f0ce0: visitor-style walk over a table at a1 with vtable dispatch on a2; returns end-of-scan pointer.

namespace {
// Struct_1411f0ce0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f0ce0_table {
    void* items;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x10];
    unsigned int capacity;                 // 24  src: GUESS (medium)
    unsigned int freeCount;                 // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x14];
    void* arrayBase;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1411f0ce0_table) == 0x48, "Struct_1411f0ce0_table layout");
}
extern "C" char sub_1411f1d90(void* a, void* b);
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

extern "C" long long sub_1411f0ce0(Struct_1411f0ce0_table* table /* src: GUESS (medium) */, char* visitor /* src: GUESS (medium) */) {
    unsigned count = table->count;  // src: GUESS (medium)
    // visitor slot +0x20: begin-scan callback with the entry count
    (*(void (**)(char*, unsigned))(*(char**)visitor + 0x20))(visitor, count);
    if (count) {
        size_t byteOff = 0;  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (high)
        do {
            if (*(void**)((char*)table->items + byteOff)) {
                sub_1411f1d90(visitor, *(char**)((char*)table->items + byteOff));
            } else {
                void* list[2];  // src: GUESS (low)
                unsigned info[8];  // src: GUESS (low)
                BSTArrayHeapAllocator_ctor(list);
                BSTArrayBase_ctor(info);
                unsigned subCount = info[0];  // src: GUESS (medium)
                (*(void (**)(char*, unsigned))(*(char**)visitor + 0x20))(visitor, subCount);
                if (subCount) {
                    size_t subOff = 0;  // src: GUESS (medium)
                    do {
                        unsigned* entry = *(unsigned**)((char*)list[0] + subOff);  // src: GUESS (medium)
                        unsigned key = 0;  // src: GUESS (low)
                        if (entry) key = *entry;
                        (*(void (**)(char*, unsigned))(*(char**)visitor + 0x58))(visitor, key);
                        subOff += 8;
                        --subCount;
                    } while (subCount);
                }
                if (list[0]) {
                    BSTArrayHeapAllocator_Deallocate(list);
                    info[0] = 0;
                }
                BSTArrayBase_dtor_e0ca0(info);
                BSTArrayHeapAllocator_dtor(list);
            }
            byteOff += 8;
            --remaining;
        } while (remaining);
    }
    (*(void (**)(char*, unsigned))(*(char**)visitor + 0x20))(visitor, table->capacity - table->freeCount);
    unsigned int** cur = 0;  // src: GUESS (medium)
    unsigned int** end = 0;  // src: GUESS (medium)
    char* arrayBase = (char*)table->arrayBase;  // src: GUESS (medium)
    if (arrayBase) {
        end = (unsigned int**)(arrayBase + 0x18ULL * table->capacity);
        unsigned char found = 0;  // src: GUESS (medium)
        cur = (unsigned int**)arrayBase;
        do {
            if (cur >= end) break;
            if (cur[2])
                found = 1;
            else
                cur += 3;
        } while (!found);
    }
    unsigned int** scanEnd;  // src: GUESS (medium)
    for (;;) {
        char* base = (char*)table->arrayBase;  // src: GUESS (medium)
        scanEnd = base ? (unsigned int**)(base + 0x18ULL * table->capacity) : 0;
        if (cur == scanEnd) break;
        unsigned* node = 0;  // src: GUESS (medium)
        unsigned nodeValue = 0;  // src: GUESS (medium)
        if (cur) {
            node = cur[0];
            nodeValue = *((unsigned*)cur + 2);
        }
        unsigned key = 0;  // src: GUESS (low)
        if (node) key = *node;
        (*(void (**)(char*, unsigned))(*(char**)visitor + 0x58))(visitor, key);
        (*(void (**)(char*, unsigned))(*(char**)visitor + 0x20))(visitor, nodeValue);
        do {
            cur += 3;
        } while (cur < end && !cur[2]);
    }
    return (long long)scanEnd;
}
