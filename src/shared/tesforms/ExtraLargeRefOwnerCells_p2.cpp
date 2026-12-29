// ExtraLargeRefOwnerCells: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraLargeRefOwnerCells.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ExtraLargeRefOwnerCells.cpp.
#include "types/ExtraLargeRefOwnerCells.h"
#include "skd_ints.h"
#include "types/TESObjectCELL.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" DWORD DAT_14219e580;
extern "C" long DAT_14219e584;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);  // 140ce0a20
struct AllocFunctorH {
    void* vtbl;
    void* arr;
};

// sub_14017e150  name: BSTArray_AddUniqueLocked  // src: GUESS (confidence: medium) (takes a global recursive spinlock, appends the item only if absent, then releases; caller is AddLarg)
// sub_14017e150 -- acquire the global recursive spinlock (owner tid DAT_14219e580 / count
// DAT_14219e584, Sleep backoff), add param_2 to the array at param_1 if absent, then release.
unsigned long ExtraLargeRefOwnerCells::BSTArray_AddUniqueLocked(TESObjectCELL* item /* src: GUESS (medium) */) {
    SKD_FN(14017e150);
    try {
        DWORD tid = GetCurrentThreadId();  // src: GUESS (high)
        if (g_ExtraDataList_AddLargeRefOwnerCell_data == tid) {
            // Re-entrant acquire by the owning thread: just bump the count.
            _InterlockedIncrement(&g_ExtraDataList_AddLargeRefOwnerCell_int);
            tid = g_ExtraDataList_AddLargeRefOwnerCell_data;
        } else {
            unsigned n = 0;  // src: GUESS (medium) spin iterations
            if (_InterlockedCompareExchange(&g_ExtraDataList_AddLargeRefOwnerCell_int, 1, 0) != 0) {
                if (_InterlockedCompareExchange(&g_ExtraDataList_AddLargeRefOwnerCell_int, 1, 0) != 0) {
                    do {
                        n = n + 1;
                        DWORD ms = 0;  // src: GUESS (medium) sleep backoff in ms
                        while (true) {
                            Sleep(ms);
                            if (_InterlockedCompareExchange(&g_ExtraDataList_AddLargeRefOwnerCell_int, 1, 0) == 0) goto acquired;
                            if (n < 10000) break;
                            ms = 1;
                        }
                    } while (true);
                }
            }
        }
    acquired:
        g_ExtraDataList_AddLargeRefOwnerCell_data = tid;
        long long* items = (long long*)&this->ownerCells;  // src: GUESS (medium) data pointer at +0x10
        int idx = -1;  // src: GUESS (medium) index of item, -1 if absent
        if (this->ownerCells.size != 0) {
            u64 i = 0;  // src: GUESS (high) loop index
            do {
                if (idx != -1) goto done;
                idx = i;
                if (((long long*)(*items))[i] != (long long)item) idx = -1;
                unsigned ni = (unsigned)i + 1;  // src: GUESS (high) next index
                i = ni;
            } while ((unsigned)i < this->ownerCells.size);
            if (idx != -1) goto done;
        }
        {
            // Item not found: grow the this via the allocator and append it.
            AllocFunctorH fn;  // src: GUESS (medium) BSTArray allocator functor
            fn.vtbl = &BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
            fn.arr = items;
            unsigned slot = BSTArrayBase_AddUninitialized((void*)&this->ownerCells.size, &fn, this->ownerCells.capacity, 8);  // src: GUESS (medium) grow/alloc slot
            if (slot != 0xffffffff)
                ((long long*)(*items))[(unsigned long long)slot] = (long long)item;
        }
    done:
        DWORD ret = GetCurrentThreadId();  // src: GUESS (medium) release-check tid
        if (g_ExtraDataList_AddLargeRefOwnerCell_data == ret) {
            if (g_ExtraDataList_AddLargeRefOwnerCell_int == 1) {
                // Last recursion level: fully release the lock.
                g_ExtraDataList_AddLargeRefOwnerCell_data = 0;
                _InterlockedExchange(&g_ExtraDataList_AddLargeRefOwnerCell_int, 0);
                ret = 1;
            } else {
                _InterlockedDecrement(&g_ExtraDataList_AddLargeRefOwnerCell_int);
            }
        }
        return ret;
    } catch (...) { throw; }
}
