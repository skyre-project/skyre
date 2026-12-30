// BSTHashMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTHashMap.h
#include "types/BSTHashMap.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "types/_nested.h"
#include "skd_ints.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" long long BSTScatterTableBase_ClearEachImpl(void* container, void* a2, bool clearOuter);  // 1401fc700
extern "C" void TESFormArray_Free(void* self);  // 1401fd4f0
extern "C" void TESFormPtrArray_Clear(void* self);  // 1401fd5b0
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct InnerNode {
    char pad[0x38];
    __forceinline ~InnerNode() {
        TESFormPtrArray_Clear(this);
    }
};

struct Node40 {
    void* vtbl;
    InnerNode inner;
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
    __forceinline ~Node40() {
        char dummy;
        BSTScatterTableBase_ClearEachImpl(&inner, &dummy, true);
    }
};

struct BaseMember {
    char data[0x28];
    __forceinline ~BaseMember() {
        TESFormArray_Free(this);
    }
};

struct Container {
    void* vtbl;
    BaseMember base;
    __forceinline ~Container() {
        char* self = (char*)this;
        uint64_t* buckets = *(uint64_t**)(self + 0x28);
        if (buckets) {
            uint32_t count = *(uint32_t*)(self + 0x0C);
            if (count) {
                uint64_t* p = buckets + 2;
                do {
                    --count;
                    if (*p) {
                        Node40* node = (Node40*)p[-1];
                        if (node) {
                            delete node;
                        }
                        *p = 0;
                    }
                    p += 3;
                } while (count);
                buckets = *(uint64_t**)(self + 0x28);
            }
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(buckets, false);
            *(uint32_t*)(self + 0x0C) = 0;
            *(uint64_t**)(self + 0x28) = nullptr;
        } else {
            *(uint32_t*)(self + 0x0C) = 0;
        }
        *(uint64_t*)(self + 0x10) = 0;
    }
};
}
namespace {
// Struct_140293b10_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140293b10_entry_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140293b10_entry_2) == 0x8, "Struct_140293b10_entry_2 layout");
}
namespace {
// Struct_140293b10_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140293b10_entry {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140293b10_entry) == 0x10, "Struct_140293b10_entry layout");
}
namespace {
// Struct_140293b10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140293b10_self {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140293b10_self) == 0x8, "Struct_140293b10_self layout");
}
extern "C" void BSTScatterTable_NoOpFunctor(void*, void*);  // 140294250
namespace {
// Struct_14029c8f0_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029c8f0_table {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029c8f0_table) == 0x10, "Struct_14029c8f0_table layout");
}
namespace {
}
extern "C" void BSTScatterTableKernel_NoOpFunctor_9d020(void*, void*);  // 14029d020
namespace {
struct TableGuard {
    char* s;
    TableGuard(char* p) : s(p) {}
    ~TableGuard() {}
};
}
namespace {
// Struct_14062bf20_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14062bf20_cur {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
};
static_assert(sizeof(Struct_14062bf20_cur) == 0x18, "Struct_14062bf20_cur layout");
}
namespace {
// Struct_14062bf20_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062bf20_self {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14062bf20_self) == 0x8, "Struct_14062bf20_self layout");
}
extern "C" void EmptyFunction_2f260(void*, void*);  // 14062f260
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
namespace {
struct ArrGuard {
    char* p;
    ~ArrGuard() {}
};
}
namespace {
// Struct_140cfbf10_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cfbf10_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cfbf10_entries_2) == 0x10, "Struct_140cfbf10_entries_2 layout");
}
namespace {
// Struct_140cfbf10_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cfbf10_entries {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cfbf10_entries) == 0x18, "Struct_140cfbf10_entries layout");
}
namespace {
}
extern "C" void EmptyFunction_fc190(void*, void*);  // 140cfc190

// sub_1401f9bb0  name: BSTHashMap::~BSTHashMap  // src: GUESS (confidence: medium) (frees heap nodes per bucket, then the bucket array via MemoryManager::Deallocate; a destructor body)
// sub_1401f9bb0: hash table destructor freeing 0x40-byte entries and bucket array
void BSTHashMap::Destruct_1401f9bb0() {
    SKD_FN(1401f9bb0);
    Container* self = (Container*)this;
    self->Container::~Container();
}

// sub_140293b10  name: BSTHashMap::~BSTHashMap  // src: GUESS (confidence: high) (releases the value of each used entry of 0x10 bytes, frees the block and clears the sizes; destructors call it for their map member)
// sub_140293b10: clear/release 16-byte entry array at this+0x20 (count at +4), then reset container fields.
long long BSTHashMap::Destruct_140293b10() {
    SKD_FN(140293b10);
    clib::BSTScatterTableBody* self /* src: GUESS (medium) */ = (clib::BSTScatterTableBody*)this;
    s64 retval = 0;  // src: GUESS (low) always returned as 0
    try {
        Struct_140293b10_entry* entry = (Struct_140293b10_entry*)self->entries;  // src: GUESS (medium) entry array base
        if (entry) {
            int remaining = self->capacity;  // src: GUESS (medium) entry count
            if (remaining) {
                do {
                    --remaining;
                    if (entry->next) {
                        // releases the entry's payload before clearing its slot
                        BSTScatterTable_NoOpFunctor(entry, ((Struct_140293b10_entry_2*)entry)->unk04);
                        entry->next = 0;
                    }
                    ++entry;
                } while (remaining);
                entry = (Struct_140293b10_entry*)self->entries;
            }
            // one-time init of the memory manager; state 2 means already initialised
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entry, false);  // MemoryManager::Deallocate
            *(long long*)((Struct_140293b10_self*)self)->capacity = 0;
            self->entries = 0;
            self->good = 0;
        } else {
            *(long long*)((Struct_140293b10_self*)self)->capacity = 0;
            self->good = 0;
        }
    } catch (...) {
        throw;
    }
    return retval;  // src: GUESS (low)
}

// sub_14029c8f0  name: BSTHashMap::~BSTHashMap  // src: GUESS (confidence: high) (marks the used entries as free, frees the block and clears the sizes; called for the maps in BGSLocation and others)
// sub_14029c8f0: clear per-entry flags/pointers in table at obj+0x20, release via MM, zero header.
void BSTHashMap::Destruct_14029c8f0() {
    SKD_FN(14029c8f0);
    BSTHashMap* self = this;
    TableGuard guard(((char*)self));  // src: GUESS (low) RAII holder for self, dtor is empty
    s64 zero = 0;
    Struct_14029c8f0_table* table = (Struct_14029c8f0_table*)self->entries;  // src: GUESS (medium) entry table at +0x20
    if (table) {
        int remaining = self->capacity;  // src: GUESS (medium) entry count
        if (remaining) {
            do {
                --remaining;
                if (table->next != zero) {
                    BSTScatterTableKernel_NoOpFunctor_9d020(table, table);
                    table->next = zero;
                }
                ++table;
            } while (remaining);
            table = (Struct_14029c8f0_table*)self->entries;
        }
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        MemoryManager_Instance_cbuffer.Deallocate(table, false);
        *(long long*)&self->capacity = zero;
        *(long long*)&self->entries = zero;
        self->good = 0;
    } else {
        *(long long*)&self->capacity = zero;
        self->good = 0;
    }
}

// sub_14062bf20  name: BSTHashMap::~BSTHashMap  // src: GUESS (confidence: high) (releases the value of each used entry of 0x18 bytes, frees the block and clears the sizes)
// Walks a 0x18-byte element array at a1->[0x20], releasing live entries, then resets a1's count/pointer fields.
void BSTHashMap::Destruct_14062bf20() {
    SKD_FN(14062bf20);
    clib::BSTScatterTableBody* self /* src: GUESS (medium) */ = (clib::BSTScatterTableBody*)this;
    ArrGuard guard{(char*)self};  // src: GUESS (medium)
    char* entries = (char*)self->entries;  // src: GUESS (medium)
    if (entries) {
        int count = self->capacity;  // src: GUESS (medium)
        if (count) {
            Struct_14062bf20_cur* cur = (Struct_14062bf20_cur*)(entries + 8);  // src: GUESS (medium)
            do {
                --count;
                if (cur->next) {
                    EmptyFunction_2f260(entries, cur);
                    cur->next = nullptr;
                    BSFixedString_Release(cur);
                }
                entries += 0x18;
                ++cur;
            } while (count);
            entries = (char*)self->entries;
        }
        // Lazily initialise the allocator once before handing the block back.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        *(unsigned long long*)((Struct_14062bf20_self*)self)->unk04 = 0;
        self->entries = 0;
        self->good = 0;
    } else {
        *(unsigned long long*)((Struct_14062bf20_self*)self)->unk04 = 0;
        self->good = 0;
    }
}

// sub_140cfbf10  name: BSTHashMap::~BSTHashMap  // src: GUESS (confidence: high) (releases the used entries of 0x18 bytes, frees the block and clears the sizes; the destructors of the input devices call it for deviceButtons)
// Clears a pooled entry array: releases each live slot, then frees the array via the shared allocator.
void BSTHashMap::Destruct_140cfbf10() {
    SKD_FN(140cfbf10);
    BSTHashMap* self = this;
    try {
        Struct_140cfbf10_entries* entries = (Struct_140cfbf10_entries*)self->entries;  // src: GUESS (medium) (array base at +0x20)
        if (entries) {
            unsigned count = self->capacity;  // src: GUESS (medium) (element count at +0x04)
            if (count) {
                do {
                    --count;
                    if (entries->next) {
                        // release the live slot's payload before the array is freed
                        EmptyFunction_fc190(entries, ((Struct_140cfbf10_entries_2*)entries)->unk08);
                        entries->next = 0;
                    }
                    ++entries;
                } while (count);
                entries = (Struct_140cfbf10_entries*)self->entries;
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            // MemoryManager::Deallocate(mm, array, false)
            MemoryManager_Instance_cbuffer.Deallocate(entries, false);
            *(long long*)&self->capacity = 0;
            self->entries = 0;
            self->good = 0;
        } else {
            *(long long*)&self->capacity = 0;
            self->good = 0;
        }
    } catch (...) {
        throw;
    }
}
