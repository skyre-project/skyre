// BSTHashMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTHashMap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTHashMap.cpp.
#include "types/BSTHashMap.h"
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407c7eb0_a1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1407c7eb0_a1 {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}
struct MemoryManager;
namespace {
// Struct_1407c7eb0_buffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407c7eb0_buffer {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407c7eb0_buffer) == 0x18, "Struct_1407c7eb0_buffer layout");
}
namespace {
}
namespace {
// Struct_1407c7eb0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407c7eb0_table {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04  src: GUESS (medium)
    unsigned int freeCount;                 // 08  src: GUESS (medium)
    unsigned int freeIndex;                 // 0C  src: GUESS (medium)
    char* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* buffer;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1407c7eb0_table) == 0x28, "Struct_1407c7eb0_table layout");
}
// Opaque_1407c7eb0_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407c7eb0_buffer;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" bool BSTScatterTable_InsertOrAssign_c7cb0(void* self, void* key, void* val);
extern "C" char DAT_1420b8aec[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];

// sub_1407c7eb0  name: BSTHashMap::BSTHashMap  // src: GUESS (confidence: medium) (sizes a power-of-two table at self+8, allocates 0x18-byte entries, re-inserts non-null src entries, )
// sub_1407c7eb0: init a1+8 table from a2 (sized by a2->+0xC - a2->+0x10), then copy non-null entries via sub_1407c7cb0.
__int64 BSTHashMap::Construct_1407c7eb0(clib::BSTScatterTable* src /* src: GUESS (medium) */) {
    SKD_FN(1407c7eb0);
    BSTHashMap* self /* src: GUESS (medium) */ = this;
    unsigned long long* end = 0;  // src: GUESS (low)
    unsigned count = src->capacity - src->free;  // src: GUESS (medium)
    Struct_1407c7eb0_table* table = (Struct_1407c7eb0_table*)&self->unk08;  // src: GUESS (medium) hash table embedded at self+8
    unsigned capacity;  // src: GUESS (medium) power-of-two size >= count
    if (count) {
        capacity = 1;
        for (int shift = 0x1F; capacity < count; capacity *= 2) {  // src: GUESS (low) grow until capacity covers count
            if (!shift--)
                break;
        }
    } else {
        capacity = 0;
    }
    table->capacity = capacity;
    table->freeCount = capacity;
    table->freeIndex = capacity;
    table->sentinel = g_BSResponse_LoadTable_data;
    Opaque_1407c7eb0_buffer* buffer;  // src: GUESS (medium) 0x18-byte entry storage
    if (count) {
        if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
        buffer = (Opaque_1407c7eb0_buffer*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18ULL * capacity, 0, 0);
    } else {
        buffer = 0;
    }
    table->buffer = buffer;
    if (count) {
        if (buffer) {
            int remaining = table->capacity;  // src: GUESS (medium) slot count to clear
            if (remaining) {
                unsigned long long* dst = &((Struct_1407c7eb0_buffer*)buffer)->next;  // src: GUESS (low) key field of each entry
                do {
                    *dst = 0;
                    dst += 3;
                    --remaining;
                } while (remaining);
            }
        }
    }
    unsigned long long* cur = 0;  // src: GUESS (medium) iterator over src entries
    unsigned long long srcEnd = 0;  // src: GUESS (medium) end of src entry array
    unsigned long long srcBegin = (unsigned long long)src->entries;  // src: GUESS (medium) start of src entry array
    if (srcBegin) {
        srcEnd = srcBegin + 0x18ULL * src->capacity;
        char found = 0;  // src: GUESS (low) set once a non-null entry is located
        cur = (unsigned long long*)srcBegin;
        do {
            if ((unsigned long long)cur >= srcEnd)
                break;
            if (((Struct_1407c7eb0_a1*)cur)->next)
                found = 1;
            else
                cur += 3;
        } while (!found);
        end = (unsigned long long*)&((Struct_Holder_cap_el*)srcBegin)[src->capacity];
    }
    while (cur != end) {
        BSTScatterTable_InsertOrAssign_c7cb0(table, cur, cur + 1);
        do
            cur += 3;
        while ((unsigned long long)cur < srcEnd && !((Struct_1407c7eb0_a1*)cur)->next);
    }
    return (__int64)self;
}
