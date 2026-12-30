// name: SkyrimScript::QuestCallbackMgr::ClearEventProcessedCallbacks  // src: GUESS (confidence: medium) (hash map clear for eventProcessedCallbacks: releases every value and optionally frees the table; run at destruction)
// sub_1409ca190: release refcounted entry array (a2 callback per entry), optional table clear, reset counts.
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409ca190_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ca190_entry_2 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1409ca190_entry_2) == 0x18, "Struct_1409ca190_entry_2 layout");
}

namespace {
// Struct_1409ca190_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ca190_refCounted {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409ca190_refCounted) == 0x10, "Struct_1409ca190_refCounted layout");
}

namespace {
// Struct_1409ca190_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ca190_entry {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1409ca190_entry) == 0x18, "Struct_1409ca190_entry layout");
}

namespace {
// Struct_1409ca190_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409ca190_self {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    unsigned char _pad_10[0x10];
    void* table;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1409ca190_self) == 0x28, "Struct_1409ca190_self layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSTArray_dtor_cac50(void* p);  // 1409cac50
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" long long sub_1409ca190(Struct_1409ca190_self* self /* src: GUESS (high) */,
                                   long long (*releaseEntry)(void*, void*) /* src: GUESS (medium) */,
                                   bool clearTable /* src: GUESS (medium) */) {
    long long callResult;  // src: GUESS (low) last callback / interlocked result
    Struct_1409ca190_entry_2* entry = (Struct_1409ca190_entry_2*)self->table;  // src: GUESS (medium) entry array base
    if (entry) {
        int remaining = self->unk04;  // src: GUESS (medium) entry count
        if (remaining) {
            do {
                --remaining;
                if (entry->unk10) {
                    callResult = releaseEntry(entry, &entry->unk08);
                    volatile Struct_1409ca190_refCounted* refCounted = (Struct_1409ca190_refCounted*)*(volatile long**)&entry->unk08;  // src: GUESS (medium) refcounted object
                    entry->unk10 = 0;
                    if (refCounted) {
                        callResult = (unsigned)_InterlockedExchangeAdd(&refCounted->unk00, -1);
                        if ((int)callResult == 1) {
                            BSTArray_dtor_cac50((char*)&refCounted->unk08);
                            operator_delete_sized((void*)refCounted, 0x20);
                        }
                    }
                }
                ++entry;
            } while (remaining);
            remaining = self->unk04;
        }
        if (clearTable) {
            Struct_1409ca190_entry* table = (Struct_1409ca190_entry*)self->table;  // src: GUESS (medium) table to free
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(table, false);  // MemoryManager::Deallocate
            self->unk04 = 0;
            remaining = 0;
            self->table = 0;
        }
        self->unk08 = remaining;
        self->unk0C = remaining;
    } else {
        *(long long*)&self->unk04 = 0;
        self->unk0C = 0;
    }
    return callResult;  // src: GUESS (low)
}
