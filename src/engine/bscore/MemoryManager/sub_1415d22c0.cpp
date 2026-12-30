// name: ClearGlobalTables  // src: GUESS (confidence: low) (frees handles in table one, then per-entry string and buffer storage in table two, resetting counts)
// Tears down two global pointer tables: releases per-entry handles, frees each object's buffers, then resets counts.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415d22c0_DAT_14369ad98: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415d22c0_DAT_14369ad98 {
    unsigned char _pad_0[0x8];
    long long controlBlock;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415d22c0_DAT_14369ad98) == 0x10, "Struct_1415d22c0_DAT_14369ad98 layout");
}

namespace {
// Struct_1415d22c0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415d22c0_entry {
    long long name;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    long long nameLength;                    // 10  src: GUESS (medium)
    long long capacity;                    // 18  src: GUESS (low)
    long long itemsBegin;                    // 20  src: GUESS (low)
    long long itemsEnd;                    // 28  src: GUESS (low)
    long long itemsCapacity;                    // 30  src: GUESS (low)
    long long buffer;                    // 38  src: GUESS (low)
    long long unk40;                    // 40
    long long unk48;                    // 48
};
static_assert(sizeof(Struct_1415d22c0_entry) == 0x50, "Struct_1415d22c0_entry layout");
}

extern "C" void* DAT_14369ad98;
extern "C" unsigned int DAT_14369ada8;
extern "C" void* DAT_14369adb0;
extern "C" unsigned int DAT_14369adc0;

extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

extern "C" void sub_1415d22c0() {
    __int64* handleEntry;  // src: GUESS (medium) (walks 16-byte entries, +8 is a handle)
    unsigned __int64 handlesLeft;  // src: GUESS (medium) (loop counter over first table)
    unsigned int entryCount;  // src: GUESS (medium) (cached count of second table)
    unsigned int i;  // src: GUESS (high) (loop index over second table)
    Struct_1415d22c0_entry* entry;  // src: GUESS (medium) (object in second table)
    __int64 buffer;  // src: GUESS (medium) (heap buffer, may be offset-tagged)
    __int64 buffer2;  // src: GUESS (medium) (heap buffer, may be offset-tagged)
    unsigned __int64 capacity;  // src: GUESS (medium) (allocated capacity, compared against 0x10)
    __int64 buffer3;  // src: GUESS (medium) (heap buffer, may be offset-tagged)

    // Stage 1: release handles in the first table, then free the table itself.
    if (g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator) {
        if (g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_3) {
            handleEntry = &((Struct_1415d22c0_DAT_14369ad98*)g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator)->controlBlock;
            handlesLeft = g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_3;
            do {
                // sub_14010bd30 is SharedPtrControlBlock_Decref
                if (*handleEntry)
                    SharedPtrControlBlock_Decref((void*)*handleEntry);
                handleEntry += 2;
                --handlesLeft;
            } while (handlesLeft);
        }
        // sub_140ce0ed0 is BSTArrayBase::FreeBuffer
        BSTArrayHeapAllocator_Deallocate(&g_MarketplaceEvents_RegisterHandlers_BSTArrayHeapAllocator);
        g_MemoryManager_Shutdown_bb9b0_BSTArrayBase_3 = 0;
    }

    // Stage 2: for each object in the second table, free its buffers and reset it.
    entryCount = g_StaticInit_TeardownHolder_BSTArrayBase;
    for (i = 0; i < entryCount; ++i) {
        entry = (Struct_1415d22c0_entry*)((__int64**)g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator)[i];
        if (entry) {
            buffer = entry->buffer;
            if (buffer) {
                // Large allocations store an offset header just before the pointer; validate it.
                if (((entry->unk48 - buffer) & 0xFFFFFFFFFFFFFFF8ULL) >= 0x1000) {
                    if ((unsigned __int64)(buffer - *(__int64*)(buffer - 8) - 8) > 0x1F)
                        goto LABEL_30;
                    buffer = *(__int64*)(buffer - 8);
                }
                ((void (*)(void*))operator_delete_sized)((void*)buffer);
                entry->buffer = 0;
                entry->unk40 = 0;
                entry->unk48 = 0;
            }
            buffer2 = entry->itemsBegin;
            if (buffer2) {
                if (((entry->itemsCapacity - buffer2) & 0xFFFFFFFFFFFFFFF8ULL) >= 0x1000) {
                    if ((unsigned __int64)(buffer2 - *(__int64*)(buffer2 - 8) - 8) > 0x1F)
                        goto LABEL_30;
                    buffer2 = *(__int64*)(buffer2 - 8);
                }
                ((void (*)(void*))operator_delete_sized)((void*)buffer2);
                entry->itemsBegin = 0;
                entry->itemsEnd = 0;
                entry->itemsCapacity = 0;
            }
            capacity = entry->capacity;
            if (capacity >= 0x10) {
                buffer3 = entry->name;
                if (capacity + 1 >= 0x1000) {
                    if ((unsigned __int64)(buffer3 - *(__int64*)(buffer3 - 8) - 8) > 0x1F) {
                    LABEL_30:
                        _invalid_parameter_noinfo_noreturn();
                    }
                    buffer3 = *(__int64*)(buffer3 - 8);
                }
                ((void (*)(void*))operator_delete_sized)((void*)buffer3);
            }
            entry->nameLength = 0;
            entry->capacity = 0xF;  // reset to small-buffer capacity
            *(char*)entry = 0;
            ((void (*)(void*))operator_delete_sized)(entry);
            entryCount = g_StaticInit_TeardownHolder_BSTArrayBase;
        }
    }

    // Stage 3: free the second table and reset its count.
    if (g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator) {
        // sub_140ce0ed0 is BSTArrayBase::FreeBuffer
        BSTArrayHeapAllocator_Deallocate(&g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator);
        g_StaticInit_TeardownHolder_BSTArrayBase = 0;
    }
}
