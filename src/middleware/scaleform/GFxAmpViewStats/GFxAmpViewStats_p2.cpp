// GFxAmpViewStats: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxAmpViewStats.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with GFxAmpViewStats.cpp.
#include "types/GFxAmpViewStats.h"
#include <stddef.h>
namespace {
// Struct_140de8510_curTable: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de8510_curTable {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x18];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140de8510_curTable) == 0x30, "Struct_140de8510_curTable layout");
}
namespace {
// Struct_140de8510_self: a record only this function uses, as far as it is known; src: SHAPE (used as GFxAmpViewStats by the code it comes from or goes to, field names from there)
struct Struct_140de8510_self {
    unsigned char _pad_0[0x58];
    long long InstructionTimingsMap;  // 58
    unsigned char _pad_60[0x10];
    unsigned char ViewLock_cs[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140de8510_self) == 0x78, "Struct_140de8510_self layout");
}
namespace {
// Struct_140de8510_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140de8510_table {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140de8510_table) == 0x18, "Struct_140de8510_table layout");
}
extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);
extern "C" void* crt_memset(void*, int, unsigned long long);

// sub_140de8510  name: GFxAmpViewStats::ClearAmpInstructionStats  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.679; declared void GFxAmpViewStats::ClearAmpInstructionStats(void))
// Walks the slot table at +0x58 under the critical section at +0x70, zeroing each entry's buffer (memset) and skipping -2 free slots.
void GFxAmpViewStats::ClearAmpInstructionStats() {
    SKD_FN(140de8510);
    Struct_140de8510_self* self /* src: GUESS (high) */ = (Struct_140de8510_self*)this;
    void* cs = &self->ViewLock_cs;  // src: GUESS (medium) critical section at +0x70
    EnterCriticalSection(&self->ViewLock_cs);
    long long* slotRoot = &self->InstructionTimingsMap;  // src: GUESS (medium) slot table head field
    long long* cursor = 0;  // src: GUESS (medium) current table pointer
    unsigned long long slotIndex = 0;  // src: GUESS (medium) index within the table
    Struct_140de8510_table* table = (Struct_140de8510_table*)self->InstructionTimingsMap;  // src: GUESS (medium) first table
    if (table) {
        unsigned long long slotCount = table->unk08;  // src: GUESS (medium) bound
        unsigned long long* slotFlag = (unsigned long long*)&table->unk10;  // src: GUESS (medium) entry flag
        do {
            // -2 marks a free slot; stop at the first used one
            if (*slotFlag != 0xFFFFFFFFFFFFFFFEull)
                break;
            ++slotIndex;
            slotFlag += 4;
        } while (slotIndex <= slotCount);
        cursor = slotRoot;
    }
    while (cursor) {
        Struct_140de8510_curTable* curTable = (Struct_140de8510_curTable*)*cursor;  // src: GUESS (medium) current table
        if (!*cursor || (long long)slotIndex > curTable->unk08)
            break;
        crt_memset(*(void**)(*(long long*)(0x20 * slotIndex + (long long)curTable + 0x28) + 0x10LL),
                   0,
                   8ULL * *(unsigned long long*)(*(long long*)(0x20 * slotIndex + (long long)curTable + 0x28) + 0x18LL));
        unsigned long long curCount = *(unsigned long long*)(*cursor + 8);  // src: GUESS (medium) bound of current table
        if ((long long)slotIndex <= (long long)curCount && ++slotIndex <= curCount) {
            unsigned long long* slotFlag = (unsigned long long*)(0x20 * slotIndex + *cursor + 0x10);  // src: GUESS (medium) entry flag
            do {
                if (*slotFlag != 0xFFFFFFFFFFFFFFFEull)
                    break;
                ++slotIndex;
                slotFlag += 4;
            } while (slotIndex <= curCount);
        }
    }
    LeaveCriticalSection(cs);
}
