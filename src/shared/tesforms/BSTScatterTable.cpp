// BSTScatterTable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTScatterTable.h
#include "types/BSTScatterTable.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "pex8_common.h"
// sub_1403ddd60 -- ctor: +0x18 = &DAT_14209cc80, clears +0xc (8 bytes), +0x14 and +0x28; returns self.
// retail runs it before the main menu. From the bytes.
namespace {
// Struct_1403ddd60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSTScatterTable at the same offsets
struct Struct_1403ddd60_self {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C
    unsigned int good;                 // 14
    void* sentinel;                        // 18
    unsigned char _pad_20[0x8];
    void* entries;  // 28
};
static_assert(sizeof(Struct_1403ddd60_self) == 0x30, "Struct_1403ddd60_self layout");
}
extern "C" char DAT_14209cc80[];
namespace {
// Struct_140626c70_keys: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140626c70_keys {
    unsigned char _pad_0[0x8];
    unsigned char tableBody[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140626c70_keys) == 0x10, "Struct_140626c70_keys layout");
}
namespace {
// Struct_140626c70_buffer: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140626c70_buffer {
    unsigned char _pad_0[0x10];
    unsigned char firstNext[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140626c70_buffer) == 0x18, "Struct_140626c70_buffer layout");
}
namespace {
// Struct_140626c70_hdr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140626c70_hdr {
    unsigned char _pad_0[0x4];
    unsigned int capacity;                 // 04  src: GUESS (medium)
    unsigned int freeCount;                 // 08  src: GUESS (medium)
    unsigned int lastFreeIndex;                 // 0C  src: GUESS (medium)
    void* sentinel;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* buffer;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140626c70_hdr) == 0x28, "Struct_140626c70_hdr layout");
}
// Opaque_140626c70_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140626c70_buffer;
namespace {
// Struct_140626c70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140626c70_self {
    long long unk00;                    // 00
    long long unk08;                    // 08
    unsigned char entryMap[0x30];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long unk40;                    // 40
};
static_assert(sizeof(Struct_140626c70_self) == 0x48, "Struct_140626c70_self layout");
}
extern "C" unsigned DAT_1420b5530;
struct MemoryManager;
extern "C" char DAT_1420b55a8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void EmptyFunction_54ca0(void*, void*);
namespace {

struct Entry {
    uint32_t key;
    uint32_t pad;
    uint64_t val;
    void* next;
};

// Process allocator for the entry storage: runs its one-time setup first, then hands out the instance.
inline MemoryManager& AllocatorInstance_140854890() {
    if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Instance_cbuffer;
}

// Frees the entry storage through the process allocator.
inline void FreeEntries_140854890(void* p) {
    AllocatorInstance_140854890().Deallocate(p, false);
}

struct Table {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t freeOffset;
    void* sentinel;
    uint64_t pad18;
    Entry* entries;

    ~Table() noexcept {
        Entry* table = entries;
        if (table) {
            uint32_t remaining = size;
            while (remaining != 0) {
                --remaining;
                if (table->next) {
                    uint32_t key = table->key;
                    EmptyFunction_54ca0(&key, &table->val);
                    table->next = nullptr;
                }
                ++table;
            }
            FreeEntries_140854890(entries);
            *(uint64_t*)&size = 0;
            entries = nullptr;
            freeOffset = 0;
        } else {
            *(uint64_t*)&size = 0;
            freeOffset = 0;
        }
    }
};

}
namespace {
// Struct_1414dc2e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414dc2e0_self {
    unsigned char _pad_0[0x8];
    unsigned char scatterTable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dc2e0_self) == 0x10, "Struct_1414dc2e0_self layout");
}
namespace {
// Struct_1414dc2e0_table_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414dc2e0_table_2 {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dc2e0_table_2) == 0x8, "Struct_1414dc2e0_table_2 layout");
}
namespace {
// Struct_1414dc2e0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414dc2e0_table {
    unsigned char _pad_0[0xC];
    unsigned int freeIndex;                 // 0C  src: GUESS (medium)
    void* sentinel;                        // 10  src: GUESS (medium)
    void* allocator;                        // 18  src: GUESS (medium)
    long long entries;                    // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dc2e0_table) == 0x28, "Struct_1414dc2e0_table layout");
}
extern "C" char DAT_1420d6610[];

// sub_1403ddd60  name: BSTScatterTable::BSTScatterTable  // src: GUESS (confidence: medium) (constructs an empty table with its end marker at 14209cc80; TESQuest's constructor uses it)
// sub_1403ddd60 -- ctor: +0x18 = &DAT_14209cc80, clears +0xc (8 bytes), +0x14 and +0x28; returns self.
// retail runs it before the main menu. From the bytes.
char* BSTScatterTable::Construct_1403ddd60() {
    SKD_FN(1403ddd60);
    Struct_1403ddd60_self* self = (Struct_1403ddd60_self*)this;
    self->sentinel = g_BSTScatterTable_ctor_ddd60_data;
    (*(unsigned long long*)&self->unk0C) = 0;
    self->good = 0;
    self->entries = nullptr;
    return (char*)self;
}

// sub_140626c70  name: BSTScatterTable::BSTScatterTable  // src: GUESS (confidence: medium) (zeroes fields, sizes a power-of-two capacity, allocates 0x18-byte slots via MemoryManager, returns t)
// sub_140626c70: init table object at a1 (power-of-two capacity, MM alloc of 0x18*cap slots, zeroed keys); returns a1.
void* BSTScatterTable::Construct_140626c70() {
    SKD_FN(140626c70);
    Struct_140626c70_self* self /* src: GUESS (medium) (table object being constructed, returned) */ = (Struct_140626c70_self*)this;
    Struct_140626c70_self* table = self;  // src: GUESS (medium) (table object base, was a1)
    table->unk00 = 0;
    Struct_140626c70_keys* keys = (Struct_140626c70_keys*)&table->entryMap;  // src: GUESS (low) (key area, was t)
    Struct_140626c70_hdr* hdr = (Struct_140626c70_hdr*)&keys->tableBody;  // src: GUESS (medium) (header holding count/capacity/alloc, was v1)
    table->unk08 = 0;
    unsigned rawCount = iAutoSaveCount_SaveGame;  // src: GUESS (medium) (requested size, was v3)
    unsigned capacity = 0;  // src: GUESS (medium) (power-of-two capacity, was v4)
    if (rawCount) {
        capacity = 1;
        if (rawCount > 1) {
            int bit = 0x1f;  // src: GUESS (low) (bit-scan counter)
            do {
                int prev = bit;  // src: GUESS (low)
                bit--;
                if (!prev)
                    break;
                capacity *= 2;
            } while (capacity < rawCount);
        }
    }
    void* volatile sh;  // src: GUESS (low) (volatile sink for ordering, was sh)
    sh = keys;
    sh = hdr;
    hdr->capacity = capacity;
    hdr->sentinel = g_BSTScatterTable_ctor_26c70_data;
    hdr->freeCount = capacity;
    hdr->lastFreeIndex = capacity;
    Opaque_140626c70_buffer* buffer;  // src: GUESS (medium) (slot array allocation, was v7)
    if (rawCount) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        buffer = (Opaque_140626c70_buffer*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, ((unsigned long long)capacity * 3) << 3, 0, 0);
    } else {
        buffer = 0;
    }
    hdr->buffer = buffer;
    if (rawCount) {
        if (buffer) {
            unsigned remaining = hdr->capacity;  // src: GUESS (medium) (slots left to clear)
            if (remaining) {
                char* entry = (char*)((Struct_140626c70_buffer*)buffer)->firstNext;  // src: GUESS (medium) (key field of current slot, was q)
                do {
                    *(long long*)entry = 0;
                    entry += 0x18;
                    --remaining;
                } while (remaining);
            }
        }
    }
    table->unk40 = 0;
    return self;  // src: GUESS (low)
}

// sub_140854890  name: BSTScatterTable::~BSTScatterTable  // src: GUESS (confidence: medium) (wrapper calls table dtor; frees entries array via MemoryManager::Deallocate, zeroes size and freeOff)
// sub_140854890: BSTScatterTable clear/deallocate for 24-byte entries
// body: MUDCRAB (unmapped/support/Function_854890.cpp)
void BSTScatterTable::Destruct_140854890() noexcept {
    SKD_FN(140854890);
    Table* self = (Table*)this;
    self->Table::~Table();
}

// sub_1414dc2e0  name: BSTScatterTable::BSTScatterTable  // src: GUESS (confidence: medium) (zeroes count/free fields, installs sentinel block DAT_1420d6610, takes MMHeap allocator, nulls entry)
// sub_1414dc2e0: cloned from sub_1414e2a80 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1414dc2e0 -- scatter-table constructor (user-flag table, embedded at +8 of its holder): zero capacity/free
// count and free index, install the sentinel/seed block DAT_1420d6610, take the default heap from the
// MemoryManager as the table allocator and null the entry array. Returns the holder.
char* BSTScatterTable::Construct_1414dc2e0() {
    SKD_FN(1414dc2e0);
    Struct_1414dc2e0_self* self = (Struct_1414dc2e0_self*)this;
    Struct_1414dc2e0_table* table = (Struct_1414dc2e0_table*)&self->scatterTable;  // src: GUESS (medium) scatter table embedded at +8 of holder
    void* volatile keep = table;  // src: GUESS (low) retail keeps the in-construction table address in its unwind slot
    *(long long*)((Struct_1414dc2e0_table_2*)table)->capacity = 0;
    table->freeIndex = 0;
    table->sentinel = g_BSScript_UnlinkedTypes_InstructionStream_UnpackStream_data;
    table->allocator = MMHeap();
    table->entries = 0;
    return (char*)self;
}
