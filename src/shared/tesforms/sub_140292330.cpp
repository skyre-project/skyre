// name: TES::UnloadDistantGridCells  // src: GUESS (confidence: medium) (collects grid entries beyond half a cell radius from current grid x/y, then processes each via sub_1)
#include "record_of.h"
#include "types/Struct_140291f50.h"
#include "types/TES.h"
#include <intrin.h>
#include <stdlib.h>
#include "global_names.h"  // global names
#include "types/Struct_140292330_entries_el.h"

// Opaque_140292330_entries: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140292330_entries;

// Opaque_140292330_lockOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140292330_lockOut;
typedef unsigned int u32;
typedef unsigned long long u64;

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* out, void* lock);  // 140199fa0
extern "C" char* BSTArrayBase_ctor(void* arr);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* arr, void* alloc, unsigned int n, unsigned int elem);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* arr, void* alloc, unsigned int cap, unsigned int elem);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(void* scrap);  // 140ce11f0
extern "C" void TESWorldSpace_UnloadGridCell(Struct_140291f50* self, int hi, int lo);  // 140292990
extern "C" void nullsub_391(void* p);
extern "C" TES* DAT_1432303b8;
extern "C" int DAT_14207b628;
extern "C" int DAT_14207b640;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

namespace {
// BSScrapArray: ScrapHeap +0, data +8, capacity +0x10, size +0x18 (retail rsp0-0x60 / size rsp0-0x48; the size was
// a separate local)
struct Scrap {
    u64 a;
    char* data;
    u32 cap;
    u32 pad14;
    u32 size[2];
};
static_assert(sizeof(Scrap) == 0x20, "BSScrapArray");
struct AllocFn {
    void* vt;
    Scrap* s;
};
}

// Collects the packed (x,y) cell keys of the grid entries (0x18-byte records at +0xF0) lying farther than half a
// cell-radius from the current cell, then (up to a limit unless `all`) processes each through sub_140292990.
extern "C" unsigned long sub_140292330(Struct_140291f50* self, char all) {
    Opaque_140292330_lockOut* lockOut;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&lockOut, &self->lock[0]);
    u32 wantCount = (u32)self->gridTableCapacity - (u32)self->gridTableFreeCount;  // src: GUESS (medium)
    Scrap scrap = {};  // src: GUESS (high)
    u32(&scrapSize)[2] = scrap.size;  // src: GUESS (medium)
    BSTArrayBase_ctor(scrapSize);
    AllocFn allocFirst = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, &scrap};  // src: GUESS (medium)
    BSTArrayBase_InitialReserve(scrapSize, &allocFirst, wantCount, 4);
    allocFirst.vt = BSTArrayBase_IAllocatorFunctor_vftable;
    int* entry = nullptr;  // src: GUESS (medium)
    u64 entriesEnd = 0;  // src: GUESS (medium)
    Opaque_140292330_entries* entries = (Opaque_140292330_entries*)*(char**)&self->gridTableEntries;  // src: GUESS (medium)
    int* entriesLast;  // src: GUESS (medium)
    if (entries) {
        entriesEnd = (unsigned long long)&((Struct_140292330_entries_el*)entries)[(u32)self->gridTableCapacity];
        char found = 0;
        entry = (int*)entries;
        do {
            if ((u64)entry >= entriesEnd) break;
            if (*(u64*)&((HashTableSlot*)entry)->next)
                found = 1;
            else
                entry += 6;
        } while (!found);
        entriesLast = (int*)&((Struct_140292330_entries_el*)entries)[(u32)self->gridTableCapacity];
    } else {
        entriesLast = nullptr;
    }
    if (entry != entriesLast) {
        do {
            int cellKey = *entry;  // src: GUESS (high)
            // DAT_1432303b8 holds the TES pointer: the current cell grid x/y are TES+0xB0/+0xB4
            TES* tes = g_tes;
            int distX = abs((short)cellKey - tes->currentGridY);  // src: GUESS (high)
            int distY = abs((short)((u32)cellKey >> 16) - tes->currentGridX);  // src: GUESS (high)
            if (distY > uLargeRefLODGridSize_General >> 1 || distX > uLargeRefLODGridSize_General >> 1) {
                AllocFn allocPerItem = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, &scrap};  // src: GUESS (medium)
                u32 slot = BSTArrayBase_AddUninitialized(scrapSize, &allocPerItem, scrap.cap, 4);  // src: GUESS (medium)
                allocPerItem.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                if (slot != 0xFFFFFFFFu) ((int*)scrap.data)[slot] = cellKey;
            }
            do entry += 6;
            while ((u64)entry < entriesEnd && !*(u64*)&((HashTableSlot*)entry)->next);
        } while (entry != entriesLast);
    }
    u32 count = scrapSize[0];  // src: GUESS (high)
    if (!all && (u32)uLMaxCellDemotePerFrame_General < scrapSize[0]) count = uLMaxCellDemotePerFrame_General;
    if (count) {
        u64 byteOff = 0;  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (high)
        do {
            int queuedKey = *(int*)(scrap.data + byteOff);  // src: GUESS (medium)
            TESWorldSpace_UnloadGridCell(self, (short)((u32)queuedKey >> 16), (short)queuedKey);
            byteOff += 4;
            --remaining;
        } while (remaining);
    }
    if (scrap.data) {
        BSScrapArrayAllocator_Deallocate(&scrap);
        scrapSize[0] = 0;
    }
    nullsub_391(scrapSize);
    unsigned long threadId = 0;  // src: GUESS (high)
    u32* lock = (u32*)lockOut;  // src: GUESS (medium)
    if (lock) {
        _mm_lfence();
        threadId = GetCurrentThreadId();
        if (lock[0] == threadId) {
            if (lock[1] == 1) {
                lock[0] = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&lock[1], 0, 1);
            }
            _InterlockedDecrement((volatile long*)&lock[1]);
        }
    }
    return threadId;  // src: GUESS (low)
}
