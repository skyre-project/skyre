// name: ReleaseGlobalEntryTable  // src: GUESS (confidence: low) (frees each global entry's string and vector buffers, then the table itself; no callers or named call)
// Frees every entry in the global table (vectors, string buffer, entry object), then releases the table itself.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415cfde0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415cfde0_entry {
    void* name;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* nameLength;                        // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (low)
    void* itemsBegin;                        // 20  src: GUESS (low)
    void* itemsEnd;                        // 28  src: GUESS (low)
    void* itemsCapacity;                        // 30  src: GUESS (low)
    void* buffer;                        // 38  src: GUESS (low)
    void* unk40;                        // 40
    void* unk48;                        // 48
};
static_assert(sizeof(Struct_1415cfde0_entry) == 0x50, "Struct_1415cfde0_entry layout");
}

extern "C" unsigned int DAT_14369adc0;
extern "C" void* DAT_14369adb0;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

namespace {
__forceinline void release(void* p) { ((void (*)(void*))operator_delete_sized)(p); }

// Frees a block; spans >= 0x1000 are over-aligned and store their base pointer 8 bytes before the block.
__forceinline void freeBlock(char* block /* src: GUESS (medium) */, size_t span /* src: GUESS (medium) */) {
    if (span >= 0x1000) {
        char* header = *(char**)(block - 8);  // src: GUESS (medium)
        if ((size_t)(block - header - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
        block = header;
    }
    release(block);
}
}

extern "C" void sub_1415cfde0() {
    for (unsigned int idx = 0; idx < g_StaticInit_TeardownHolder_BSTArrayBase; ++idx) {  // src: GUESS (high)
        Struct_1415cfde0_entry* entry = (Struct_1415cfde0_entry*)((void**)g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator)[idx];  // src: GUESS (medium)
        if (entry) {
            // entry layout: 0x00 data ptr, 0x10/0x18 short-string buffer and capacity, 0x20/0x38 vector-like buffers
            char* buf = (char*)entry->buffer;  // src: GUESS (medium)
            if (buf) {
                freeBlock(buf, ((size_t)entry->unk48 - (size_t)buf) & ~(size_t)7);
                entry->buffer = 0;
                entry->unk40 = 0;
                entry->unk48 = 0;
            }
            buf = (char*)entry->itemsBegin;
            if (buf) {
                freeBlock(buf, ((size_t)entry->itemsCapacity - (size_t)buf) & ~(size_t)7);
                entry->itemsBegin = 0;
                entry->itemsEnd = 0;
                entry->itemsCapacity = 0;
            }
            size_t capacity = entry->capacity;  // src: GUESS (medium)
            if (capacity >= 0x10) {
                freeBlock((char*)entry->name, capacity + 1);
            }
            entry->nameLength = 0;
            entry->capacity = 0xF;
            *(unsigned char*)entry = 0;
            release(entry);
        }
    }
    if (g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator) {
        BSTArrayHeapAllocator_Deallocate(&g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator);
        g_StaticInit_TeardownHolder_BSTArrayBase = 0;
    }
}
