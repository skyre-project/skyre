// name: LZ4Context::PrimeHashTable  // src: GUESS (confidence: low) (0xCF1BBCDCBB is LZ4's 5-byte hash prime; fills a 4096-entry match index over a 64 KiB window)
// Clears/initialises a 0x4020-byte hash-table state and fills its 4096-entry index from an input buffer.
#include <stdint.h>

namespace {
// Struct_1415b6000_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415b6000_table {
    unsigned char _pad_0[0x4000];
    unsigned int currentOffset;               // 4000  src: GUESS (medium)
    int tableType;                        // 4004  src: GUESS (low)
    void* inputStart;                      // 4008  src: GUESS (medium)
    unsigned char _pad_4010[0x8];
    unsigned int span;  // 4018  src: GUESS (low)
    unsigned char _pad_401C[0x4];
};
static_assert(sizeof(Struct_1415b6000_table) == 0x4020, "Struct_1415b6000_table layout");
}

extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" unsigned int sub_1415b6000(Struct_1415b6000_table* table /* src: GUESS (medium) */, char* buf /* src: GUESS (medium) */, int size /* src: GUESS (medium) */) {
    char* cursor = buf;  // src: GUESS (medium)
    char* end = buf + size;  // src: GUESS (medium)
    if (table->tableType != 0 || table->currentOffset > 0x40000000u)
        crt_memset(table, 0, 0x4020);
    if (size >= 8) {
        // Window the input to its last 64 KiB.
        if ((unsigned long long)(end - cursor) > 0x10000)
            cursor = end - 0x10000;
        unsigned base = table->currentOffset + 0x10000;  // src: GUESS (medium)
        table->inputStart = cursor;
        unsigned delta = (unsigned)(uintptr_t)cursor - base;  // src: GUESS (low)
        unsigned span = (unsigned)(uintptr_t)end - (unsigned)(uintptr_t)cursor;  // src: GUESS (medium)
        char* lastStart = end - 8;  // src: GUESS (medium)
        table->span = span;
        table->currentOffset = base + span;
        while ((uintptr_t)cursor <= (uintptr_t)lastStart) {
            unsigned long long hash = 0xCF1BBCDCBBULL * *(unsigned long long*)cursor;  // src: GUESS (medium)
            unsigned value = (unsigned)(uintptr_t)cursor - delta;  // src: GUESS (low)
            cursor += 3;
            ((unsigned*)table)[((hash >> 0x1C) & 0xFFF)] = value;
        }
        return table->span;
    } else {
        table->inputStart = 0;
        table->span = 0;
        return 0;
    }
}
