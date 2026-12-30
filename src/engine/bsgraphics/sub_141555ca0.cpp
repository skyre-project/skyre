// name: DrainRenderPassDeferredFreeQueue  // src: COMMUNITY (CrashLogger; the code agrees: pops deferred passes and returns them to free lists)
// Spin-lock-guarded intrusive list pop/push over the 0x28-byte slot table at DAT_143436660.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141555ca0_lastNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141555ca0_lastNode {
    unsigned char _pad_0[0x28];
    void* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_141555ca0_lastNode) == 0x30, "Struct_141555ca0_lastNode layout");
}

namespace {
// Struct_141555ca0_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141555ca0_item {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x1];
    unsigned char unk1D;  // 1D
    unsigned char _pad_1E[0xA];
    void* next;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x10];
    unsigned int slotIndex;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_141555ca0_item) == 0x48, "Struct_141555ca0_item layout");
}

extern "C" char DAT_143436660[];
extern "C" char DAT_1434466b0[];
extern "C" char DAT_1434666c0[];
extern "C" void* sub_141555f00(void* p);
extern "C" long long BSLockFreeQueue_Push_55e30(void* list, void* node);  // 141555e30: BSLockFreeQueue::Push

namespace {
struct Ent {
    char pad[0x10];
    void* first;
    void* last;
    volatile long owner;  // thread id holding the slot lock
    volatile long cnt;  // lock count / spin flag
};
}

extern "C" void* sub_141555ca0() {
    void** node;  // src: GUESS (medium) (popped from list DAT_1434466b0)
    Struct_141555ca0_item* item;  // src: GUESS (medium) (payload pointer stored at node+0)
    unsigned slotIndex;  // src: GUESS (medium) (item+0x40 selects slot)
    DWORD threadId;  // src: GUESS (high) (GetCurrentThreadId result)
    unsigned spinCount;  // src: GUESS (medium) (spin/retry counter)
    DWORD sleepMs;  // src: GUESS (medium) (Sleep argument, 0 then 1)
    Struct_141555ca0_lastNode* lastNode;  // src: GUESS (medium) (previous tail of slot list)
    Ent* slot;  // src: GUESS (medium) (slot in DAT_143436660 table)
    for (;;) {
        node = (void**)sub_141555f00(g_LockFreeRingQueue_InitAndProduce_lock);
        if (!node)
            return node;
        item = (Struct_141555ca0_item*)*node;
        slotIndex = item->slotIndex;
        slot = (Ent*)g_BSRenderPass_DrainPendingRenderPtrs_data + slotIndex;
        threadId = GetCurrentThreadId();
        _mm_lfence();
        // Re-entrant acquire: the current thread already owns this slot.
        if ((DWORD)slot->owner == threadId) {
            _InterlockedIncrement(&slot->cnt);
        } else {
            spinCount = 0;
            if (_InterlockedCompareExchange(&slot->cnt, 1, 0)) {
                _mm_pause();
                if (_InterlockedCompareExchange(&slot->cnt, 1, 0)) {
                LABEL_6:
                    ++spinCount;
                    for (sleepMs = 0;; sleepMs = 1) {
                        Sleep(sleepMs);
                        if (!_InterlockedCompareExchange(&slot->cnt, 1, 0))
                            break;
                        if (spinCount < 0x2710)
                            goto LABEL_6;
                    }
                }
                _mm_lfence();
            }
            slot->owner = threadId;
            _mm_sfence();
        }
        item->unk18 = 0;
        item->unk1D = 0;
        // Append item to the tail of the slot list.
        lastNode = (Struct_141555ca0_lastNode*)slot->last;
        if (lastNode)
            lastNode->next = item;
        else
            slot->first = item;
        slot->last = item;
        item->next = 0;
        BSLockFreeQueue_Push_55e30(g_LockFreeRingQueue_InitAndProduce_lock_2, node);
        _mm_lfence();
        // Release: drop the lock count, or free the slot when this is the last holder.
        if ((DWORD)slot->owner == GetCurrentThreadId()) {
            if (slot->cnt == 1) {
                slot->owner = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&slot->cnt, 0, 1);
            } else {
                _InterlockedDecrement(&slot->cnt);
            }
        }
    }
}
