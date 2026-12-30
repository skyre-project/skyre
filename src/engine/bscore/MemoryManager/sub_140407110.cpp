// name: FormIDFlagSet_TestAndSet  // src: GUESS (confidence: medium) (linear search of formID keys, sets flag and returns 1 if newly set, else appends a new key and list )
// sub_140407110: find key in (key,flag) array, set flag or append new node; returns 1 if flag newly set
#include "types/MemoryManager.h"
#include "types/NiObject.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>

namespace {
// Struct_140407110_newEntries_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140407110_newEntries_el {
    int formID;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140407110_newEntries_el) == 0x8, "Struct_140407110_newEntries_el layout");
}

namespace {
// Struct_140407110_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140407110_unk10 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140407110_unk10) == 0x10, "Struct_140407110_unk10 layout");
}

// Opaque_140407110_entries: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140407110_entries;

namespace {
// Struct_140407110_listNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140407110_listNode {
    void* listNode;                        // 00  src: GUESS (low)
    void* prev;                        // 08  src: GUESS (medium)
    void* entry;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140407110_listNode) == 0x18, "Struct_140407110_listNode layout");
}

namespace {
// Struct_140407110_keyFlagSet: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140407110_keyFlagSet {
    Struct_140407110_newEntries_el* entries;  // 00  src: GUESS (medium)
    int count;                              // 08  src: GUESS (low)
    int capacity;                              // 0C  src: GUESS (medium)
    Struct_140407110_unk10* nodeAllocator;          // 10  src: GUESS (medium)
    void* head;                            // 18  src: GUESS (medium)
    Struct_140407110_listNode* tail;       // 20  src: GUESS (medium)
    int listCount;                              // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140407110_keyFlagSet) == 0x30, "Struct_140407110_keyFlagSet layout");
}

#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_140407110_entry: the fields this code uses; src: SHAPE (class not known)
struct Struct_140407110_entry {
    unsigned int formID;                 // 00  src: GUESS (medium)
    char isActive;                         // 04  src: GUESS (low)
    unsigned char _pad_5[0x3];
};
static_assert(sizeof(Struct_140407110_entry) == 0x8, "Struct_140407110_entry layout");
}
struct MemoryManager;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" char sub_140407110(Struct_140407110_keyFlagSet* keyFlagSet /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (high) */) {
    int formKey = 0;  // src: GUESS (medium)
    int i = 0;  // src: GUESS (low)
    int count = 0;  // src: GUESS (medium)
    int capacity = 0;  // src: GUESS (medium)
    int newCapacity = 0;  // src: GUESS (medium)
    unsigned long long allocSize = 0;  // src: GUESS (medium)
    unsigned long long mulHi = 0;  // src: GUESS (high) high half of _umul128
    Struct_140407110_newEntries_el* newEntries = 0;  // src: GUESS (medium)
    const Opaque_140407110_entries* oldEntries = 0;  // src: GUESS (medium)
    int* node = 0;  // src: GUESS (medium)
    Struct_140407110_listNode* listNode = 0;  // src: GUESS (medium)
    Struct_140407110_listNode* tail = 0;  // src: GUESS (medium)
    char* entries = 0;  // src: GUESS (medium)
    int* cursor = 0;  // src: GUESS (low)
    if (!ref) return 0;
    formKey = ref->formID;
    i = 0;
    count = keyFlagSet->count;
    if (count > 0) {
        entries = (char*)keyFlagSet->entries;
        cursor = (int*)keyFlagSet->entries;
        while (formKey != *cursor) {
            ++i;
            cursor += 2;
            if (i >= count) goto LABEL_6;
        }
        if (!entries[8 * i + 4]) {
            entries[8 * i + 4] = 1;
            return 1;
        }
        return 0;
    }
LABEL_6:
    capacity = keyFlagSet->capacity;
    if (count == capacity) {
        newCapacity = 2 * capacity;
        allocSize = _umul128(8, (unsigned long long)(long long)newCapacity, &mulHi);
        if (mulHi) allocSize = 0xFFFFFFFFFFFFFFFFULL;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newEntries = (Struct_140407110_newEntries_el*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, 0);
        crt_memcpy_s_0c240(newEntries, (unsigned int)(8 * keyFlagSet->capacity), keyFlagSet->entries,
                           (unsigned int)(8 * keyFlagSet->capacity));
        keyFlagSet->capacity = newCapacity;
        oldEntries = (Opaque_140407110_entries*)keyFlagSet->entries;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate((void*)oldEntries, 0);
        keyFlagSet->entries = newEntries;
    } else {
        newEntries = keyFlagSet->entries;
    }
    newEntries[keyFlagSet->count].formID = formKey;
    ((Struct_140407110_entry*)keyFlagSet->entries)[(int)(keyFlagSet->count)++].isActive = 1;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    node = (int*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 8, 0, 0);
    node[1] = 1;
    *node = formKey;
    listNode = (Struct_140407110_listNode*)((void*(__fastcall*)(void*))((const NiObject_vtbl*)keyFlagSet->nodeAllocator)->DeleteThis)(&keyFlagSet->nodeAllocator);  // class: GUESS (confidence: medium) (read, not recorded)
    listNode->entry = node;
    listNode->listNode = 0;
    listNode->prev = keyFlagSet->tail;
    tail = keyFlagSet->tail;
    if (tail)
        tail->listNode = listNode;
    else
        keyFlagSet->head = listNode;
    keyFlagSet->tail = listNode;
    ++keyFlagSet->listCount;
    return 0;
}
