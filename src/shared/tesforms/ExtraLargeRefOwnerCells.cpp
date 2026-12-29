// ExtraLargeRefOwnerCells: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraLargeRefOwnerCells.h
#include "types/ExtraLargeRefOwnerCells.h"
#include "skd_ints.h"
#include "types/TESObjectCELL.h"
#include "mem_tag_ref_rwlock_spin_assign.h"
#include <windows.h>
#include <intrin.h>
#include "bs_spin_lock.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self) throw(...);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder) throw(...);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self) throw(...);  // 140ce0f30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" DWORD DAT_14219e580;
extern "C" long DAT_14219e584;
extern "C" void BSTArrayBase_MoveItems(void*, long long, unsigned long long, unsigned, unsigned, int);  // 140ce0980

// sub_14017cdf0  name: ExtraLargeRefOwnerCells::~ExtraLargeRefOwnerCells  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraLargeRefOwnerCells())
// sub_14017cdf0: BSExtraData-style teardown; releases holder/members, sets vtable, optionally frees (size 0x30).
#include "call_noexcept.h"

ExtraLargeRefOwnerCells* ExtraLargeRefOwnerCells::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14017cdf0);
    ExtraLargeRefOwnerCells* const self_ = this;
    ExtraLargeRefOwnerCells* self = this;  // src: GUESS (high) object being destroyed [retyped self -> ExtraLargeRefOwnerCells: GUESS (confidence: low), read off the code]
    if (self_->ownerCells.data) {
        CallNoexcept(BSTArrayHeapAllocator_Deallocate, &self->ownerCells.data);  // BSTArrayBase::FreeBuffer
        self_->ownerCells.size = 0;
    }
    CallNoexcept(BSTArrayBase_dtor_e0ca0, &self->ownerCells.size);
    CallNoexcept(BSTArrayHeapAllocator_dtor, &self->ownerCells.data);
    *(void**)self = BSExtraData_vftable;  // reset vtable to base
    if (freeFlag & 1)  // bit 0 requests operator delete on the object
        CallNoexcept(operator_delete_sized, self, 0x30);
    return this;  // src: GUESS (low)
}

// sub_14017fb50  name: ThreadSafeArrayRemove  // src: GUESS (confidence: medium) (takes global recursive spinlock, removes param_2 from array at +0x10/+0x20, releases; sibling of app)
// sub_14017fb50 -- acquire the global recursive spinlock, remove param_2 from the array at
// param_1 if present, then release. Sibling of 17e150 (remove instead of append).
unsigned long ExtraLargeRefOwnerCells::ThreadSafeArrayRemove(TESObjectCELL* cell /* src: GUESS (medium) */) {
    SKD_FN(14017fb50);
    try {
        DWORD threadId = GetCurrentThreadId();  // src: GUESS (high)
        if (g_ExtraDataList_AddLargeRefOwnerCell_data == threadId) {
            _InterlockedIncrement(&g_ExtraDataList_AddLargeRefOwnerCell_int);
            threadId = g_ExtraDataList_AddLargeRefOwnerCell_data;
        } else {
            unsigned spinCount = 0;  // src: GUESS (medium)
            if (_InterlockedCompareExchange(&g_ExtraDataList_AddLargeRefOwnerCell_int, 1, 0) != 0) {
                if (_InterlockedCompareExchange(&g_ExtraDataList_AddLargeRefOwnerCell_int, 1, 0) != 0) {
                    do {
                        spinCount = spinCount + 1;
                        DWORD sleepMs = 0;  // src: GUESS (medium)
                        while (true) {
                            Sleep(sleepMs);
                            if (_InterlockedCompareExchange(&g_ExtraDataList_AddLargeRefOwnerCell_int, 1, 0) == 0) goto acquired;
                            if (spinCount < 10000) break;
                            sleepMs = 1;
                        }
                    } while (true);
                }
            }
        }
    acquired:
        g_ExtraDataList_AddLargeRefOwnerCell_data = threadId;
        unsigned count = *(unsigned*)((long long)this + 0x20);  // src: GUESS (medium)
        unsigned index = 0xffffffff;  // src: GUESS (medium)
        if (count != 0) {
            u64 i = 0;  // src: GUESS (low)
            do {
                if ((int)index != -1) break;
                index = i;
                if (*(long long*)(*(long long*)((long long)this + 0x10) + i * 8) != (long long)cell) index = 0xffffffff;
                unsigned ni = (unsigned)i + 1;
                i = ni;
            } while ((unsigned)i < count);
            if ((int)index != -1) {
                unsigned shift = (count - index != 1);  // src: GUESS (low)
                BSTArrayBase_MoveItems((void*)((long long)this + 0x20), *(long long*)((long long)this + 0x10), index,
                                       count - shift, shift, 8);
                *(int*)((long long)this + 0x20) = *(int*)((long long)this + 0x20) - 1;
            }
        }

        DWORD ownerThread = GetCurrentThreadId();  // src: GUESS (medium)
        if (g_ExtraDataList_AddLargeRefOwnerCell_data == ownerThread) {
            if (g_ExtraDataList_AddLargeRefOwnerCell_int == 1) {
                g_ExtraDataList_AddLargeRefOwnerCell_data = 0;
                _InterlockedExchange(&g_ExtraDataList_AddLargeRefOwnerCell_int, 0);
                ownerThread = 1;
            } else {
                _InterlockedDecrement(&g_ExtraDataList_AddLargeRefOwnerCell_int);
            }
        }
        return ownerThread;  // src: GUESS (low)
    } catch (...) { throw; }
}

// sub_140294130  name: ExtraLargeRefOwnerCells::GetGridKey  // src: GUESS (confidence: medium) (returns gridKey under the owner cells lock; callers use it as key of largeRefOwnerCounts)
// Reads the field at 28 while holding the lock that guards these lists.
unsigned int ExtraLargeRefOwnerCells::GetGridKey() {
    SKD_FN(140294130);
    auto* lock = (clib::BSSpinLock*)&g_ExtraDataList_AddLargeRefOwnerCell_data;
    spinlock::Lock(lock);
    unsigned int value = gridKey;
    spinlock::Unlock(lock);
    return value;
}
