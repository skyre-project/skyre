// name: BSTScatterTableHolder::BSTScatterTableHolder(const BSTScatterTableHolder&)  // src: GUESS (confidence: medium) (copy ctor re-inserting occupied entries)
// sub_14082b1e0 -- copy constructor of an object holding a BSTScatterTable at +8 (0x18-byte entries {key, value, next};
// size +4, free +8, grow +0xc, end sentinel +0x10 = DAT_1420b9818, entries +0x20): sizes the new table to the next power of
// two >= the source's used count (capacity +0xc minus free +0x10 of the source object), allocates it from the
// MemoryManager (all next links cleared) and re-inserts every occupied source entry (sub_14082a650). Returns self.
// An unwritten trap stub until 2026-11-12 (melee fight, attacknpc.txt).
#include "types/MemoryManager.h"
#include "types/_nested.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}
extern "C" char DAT_1420b9818[];
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_14082b1e0_it_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082b1e0_it_2 {
    unsigned char _pad_0[0x8];
    unsigned char mappedValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14082b1e0_it_2) == 0x10, "Struct_14082b1e0_it_2 layout");
}

namespace {
// Struct_14082b1e0_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082b1e0_data {
    unsigned char _pad_0[0x10];
    unsigned char next[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14082b1e0_data) == 0x18, "Struct_14082b1e0_data layout");
}

namespace {
// Struct_14082b1e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082b1e0_self {
    unsigned char _pad_0[0x8];
    unsigned char table[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14082b1e0_self) == 0x10, "Struct_14082b1e0_self layout");
}

namespace {
// Struct_14082b1e0_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14082b1e0_it {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14082b1e0_it) == 0x18, "Struct_14082b1e0_it layout");
}

namespace {
// Struct_14082b1e0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14082b1e0_table {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04  src: GUESS (medium)
    unsigned int freeCount;                 // 08  src: GUESS (medium)
    unsigned int freeIndex;                 // 0C  src: GUESS (medium)
    char* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    char* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14082b1e0_table) == 0x28, "Struct_14082b1e0_table layout");
}
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BSTScatterTable_Insert_2a650(char* table, void* key, void* value);  // 14082a650

extern "C" char* sub_14082b1e0(Struct_14082b1e0_self* self /* src: GUESS (medium) */, clib::BSTScatterTable* src /* src: GUESS (medium) */) {
    unsigned used = src->capacity - src->free;  // src: GUESS (high) (capacity minus free = used count)
    Struct_14082b1e0_table* table = (Struct_14082b1e0_table*)&self->table;  // src: GUESS (high) (embedded BSTScatterTable at +8)
    unsigned cap;  // src: GUESS (high) (power-of-two capacity)
    if (used) {
        cap = 1;
        int guard = 0x1f;  // src: GUESS (medium) (bounds the doubling loop to 32 steps)
        while (cap < used) {
            if (!guard--)
                break;
            cap *= 2;
        }
    } else {
        cap = 0;
    }
    table->capacity = cap;
    table->freeCount = cap;
    table->freeIndex = cap;
    table->sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_14;
    Struct_14082b1e0_data* data;  // src: GUESS (medium) (entry array of the new table)
    if (used) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        data = (Struct_14082b1e0_data*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ull * cap, 0, false);
    } else {
        data = 0;
    }
    table->entries = (char*)data;
    if (used && data) {
        unsigned n = table->capacity;  // src: GUESS (medium) (slot count to clear)
        if (n) {
            char** next = (char**)&data->next;  // src: GUESS (medium) (next link of each entry)
            do {
                *next = 0;
                next += 3;
            } while (--n);
        }
    }
    Struct_14082b1e0_it* it = 0;  // src: GUESS (medium) (iterator over source entries)
    char* end = 0;  // src: GUESS (medium) (end of source entry array)
    char* stop = 0;  // src: GUESS (low) (loop sentinel)
    char* entries = (char*)src->entries;  // src: GUESS (medium) (source entry array)
    if (entries) {
        end = (char*)&((Struct_Holder_cap_el*)entries)[src->capacity];
        it = (Struct_14082b1e0_it*)entries;
        while ((char*)it < end && !it->next)
            ++it;
        stop = end;
    }
    while ((char*)it != stop) {
        BSTScatterTable_Insert_2a650((char*)table, it, ((Struct_14082b1e0_it_2*)it)->mappedValue);
        do
            ++it;
        while ((char*)it < end && !it->next);
    }
    return (char*)self;  // src: GUESS (low)
}
