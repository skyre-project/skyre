// name: ScriptEventList::ClearEntries  // src: GUESS (confidence: low) (walks 0x18-byte entries at self+0x20, releases refcounted payloads, optionally frees the array)
#include "types/MemoryManager.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409eb540_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409eb540_entry {
    unsigned char _pad_0[0x8];
    char* item;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409eb540_entry) == 0x18, "Struct_1409eb540_entry layout");
}

namespace {
// Struct_1409eb540_innerEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409eb540_innerEntry {
    unsigned char _pad_0[0x8];
    void* item;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409eb540_innerEntry) == 0x18, "Struct_1409eb540_innerEntry layout");
}

namespace {
// Struct_1409eb540_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409eb540_refCounted {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409eb540_refCounted) == 0x10, "Struct_1409eb540_refCounted layout");
}

namespace {
// Struct_1409eb540_arrayBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409eb540_arrayBase {
    unsigned char _pad_0[0x8];
    void* item;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409eb540_arrayBase) == 0x18, "Struct_1409eb540_arrayBase layout");
}

namespace {
// Struct_1409eb540_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409eb540_holder {
    unsigned char _pad_0[0x14];
    int innerRemaining;                          // 14  src: GUESS (low)
    long long freeCount;                    // 18  src: GUESS (low)
    unsigned char _pad_20[0x10];
    void* innerEntry;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1409eb540_holder) == 0x38, "Struct_1409eb540_holder layout");
}

namespace {
// Struct_1409eb540_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409eb540_self {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    int goodIndex;                          // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x10];
    void* arrayBase;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1409eb540_self) == 0x28, "Struct_1409eb540_self layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void EmptyFunction_b7b10();  // 1409b7b10
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSTScatterTable_Clear_ec8a0(void* p);  // 1409ec8a0

// Walks the 0x18-byte entry array at self+0x20 (count at self+4), releasing each
// live entry's refcounted payload; frees the array itself when freeArray is set.
extern "C" __int64 sub_1409eb540(Struct_1409eb540_self* self, void (*releaseEntry)(void*, void*) /* src: GUESS (medium) */, bool freeArray /* src: GUESS (medium) */) {
    s64 returnValue = freeArray;  // src: GUESS (medium)
    Struct_1409eb540_entry* entry = (Struct_1409eb540_entry*)self->arrayBase;  // src: GUESS (medium)
    if (entry) {
        int remaining = self->capacity;  // src: GUESS (medium)
        if (remaining) {
            do {
                --remaining;
                if (entry->next) {
                    releaseEntry(entry, &entry->item);
                    entry->next = 0;
                    Struct_1409eb540_holder* holder = (Struct_1409eb540_holder*)entry->item;  // src: GUESS (medium)
                    if (holder) {
                        if (_InterlockedExchangeAdd((volatile long*)holder, -1) == 1) {
                            Struct_1409eb540_innerEntry* innerEntry = (Struct_1409eb540_innerEntry*)holder->innerEntry;  // src: GUESS (medium)
                            if (innerEntry) {
                                int innerRemaining = holder->innerRemaining;  // src: GUESS (medium)
                                if (innerRemaining) {
                                    do {
                                        --innerRemaining;
                                        if (innerEntry->next) {
                                            ((void (*)(void*, void*))EmptyFunction_b7b10)(innerEntry, &innerEntry->item);
                                            innerEntry->next = 0;
                                            volatile Struct_1409eb540_refCounted* refCounted = (Struct_1409eb540_refCounted*)*(volatile long**)&innerEntry->item;  // src: GUESS (medium)
                                            if (refCounted) {
                                                if (_InterlockedExchangeAdd(&refCounted->refCount, -1) == 1) {
                                                    // BSTScatterTable::Clear on the payload's embedded table
                                                    BSTScatterTable_Clear_ec8a0((char*)&refCounted->entries);
                                                    operator_delete_sized((void*)refCounted, 0x38);
                                                }
                                            }
                                        }
                                        ++innerEntry;
                                    } while (innerRemaining);
                                    innerEntry = (Struct_1409eb540_innerEntry*)holder->innerEntry;
                                }
                                // MemoryManager::Deallocate; OneTimeInit guards first use of the manager
                                if (MemoryManager_Instance_uiinitFence != 2)
                                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                                MemoryManager_Instance_cbuffer.Deallocate(innerEntry, 0);
                                holder->innerEntry = 0;
                            }
                            holder->innerRemaining = 0;
                            holder->freeCount = 0;
                            operator_delete_sized(holder, 0x38);
                        }
                    }
                }
                ++entry;
            } while (remaining);
            remaining = self->capacity;
        }
        if (freeArray) {
            Struct_1409eb540_arrayBase* arrayBase = (Struct_1409eb540_arrayBase*)self->arrayBase;  // src: GUESS (medium)
            // MemoryManager::Deallocate for the array itself
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(arrayBase, 0);
            self->capacity = 0;
            self->arrayBase = 0;
            remaining = 0;
        }
        self->freeCount = remaining;
        self->goodIndex = remaining;
    } else {
        *(long long*)&self->capacity = 0;
        self->goodIndex = 0;
    }
    return returnValue;  // src: GUESS (low)
}
