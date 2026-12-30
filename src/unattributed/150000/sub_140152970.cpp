// name: DrainRecordArrayToFreeList  // src: GUESS (confidence: low) (loops over counted array, decrements refcount via interlocked ops, pushes records onto a global free)
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140152970_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140152970_mgr {
    unsigned char _pad_0[0x228];
    unsigned int listSelector;  // 228  src: GUESS (medium)
};
static_assert(sizeof(Struct_140152970_mgr) == 0x22C, "Struct_140152970_mgr layout");
}

namespace {
// Struct_140152970_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140152970_rec {
    unsigned char _pad_0[0xC];
    int refcnt;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char nextLink[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140152970_rec) == 0x20, "Struct_140152970_rec layout");
}

namespace {
// Struct_140152970_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140152970_arr {
    int capacityFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int count;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140152970_arr) == 0x30, "Struct_140152970_arr layout");
}

namespace {
// Struct_140152970_freeList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140152970_freeList {
    int lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    void* tailLink;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140152970_freeList) == 0x18, "Struct_140152970_freeList layout");
}

#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* DAT_14219dee8;

// Drains a counted record array: per-record refcount handoff and push to a global free list, then optional tail call and count reset.
extern "C" void sub_140152970(Struct_140152970_arr* arr /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    char** entryCursor;  // src: GUESS (medium)
    char* head;  // src: GUESS (medium)
    Struct_140152970_rec* rec;  // src: GUESS (medium)
    Struct_140152970_mgr* mgr;  // src: GUESS (medium)
    Struct_140152970_freeList* freeList;  // src: GUESS (medium)
    unsigned int count;  // src: GUESS (medium)
    unsigned int curLow;  // src: GUESS (low)
    long refcnt;  // src: GUESS (medium)
    unsigned int slot;  // src: GUESS (low)

    entryCursor = (char**)&arr->entries;
    head = (char*)&arr->entries;
    if (arr->capacityFlags >= 0)
        head = *entryCursor;
    if (head) {
        count = arr->count;
        if (arr->capacityFlags >= 0)
            entryCursor = (char**)*entryCursor;
        if (count) {
            do {
                // Each entry is a pointer pair (16-byte stride); first slot is a sub-object at +8.
                BSFixedString_Release(entryCursor + 1);
                rec = (Struct_140152970_rec*)*entryCursor;
                if (rec) {
                    mgr = (Struct_140152970_mgr*)BSResource_EntryDB_BSModelDB_D_pInstance;
                    refcnt = rec->refcnt;
                    // Refcount CAS loop: 0x30000001 is a sentinel state that is claimed by swapping to 0x40000000.
                    do {
                        for (;;) {
                            curLow = refcnt;
                            if ((unsigned int)refcnt == 0x30000001)
                                break;
                            refcnt = _InterlockedCompareExchange((volatile long*)&rec->refcnt, refcnt - 1, refcnt);
                            if ((unsigned int)refcnt == curLow)
                                goto LABEL_15;
                        }
                        refcnt = _InterlockedCompareExchange((volatile long*)&rec->refcnt, 0x40000000, 0x30000001);
                    } while ((unsigned int)refcnt != 0x30000001);

                    // Pick one of two free-list heads (alternating by a counter parity), then spin-lock it.
                    slot = ((mgr->listSelector + 1) & 1) + 0x15;
                    freeList = &((Struct_140152970_freeList*)mgr)[(unsigned long long)slot];
                    while (_InterlockedCompareExchange((volatile long*)freeList, 1, 0))
                        Sleep(0);
                    _mm_mfence();
                    *(char**)freeList->tailLink = (char*)rec;
                    freeList->tailLink = &rec->nextLink;
                    freeList->lock = 0;
                    _mm_mfence();
                }
            LABEL_15:
                entryCursor += 2;
                --count;
            } while (count);
        }
        if (flag)
            BSTSmallArrayHeapAllocatorCore_Deallocate(arr);
        arr->count = 0;
    }
}
