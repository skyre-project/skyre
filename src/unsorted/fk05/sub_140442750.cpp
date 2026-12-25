// name: PurgeUnreferencedItems  // src: GUESS (confidence: medium) (walks global list under spinlock, deletes items whose refCount is zero or below)
// sub_140442750: purges zero-refcount entries from the global list at 0x1431e7740 under spinlock 0x1431e7750
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct Opaque_140442750_target;

extern "C" long ActorCause_dtor(void* a1) noexcept;  // 140441af0
extern "C" void BSSimpleList_Clear_42c60(void* p);  // 140442c60
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

namespace {

struct ListNode {
    void* item;
    ListNode* next;

    ~ListNode() noexcept {
        BSSimpleList_Clear_42c60(this);
    }
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};

struct ItemObj {
    char pad[0x10];
    uint32_t field_10;
    int32_t refCount;

    ~ItemObj() noexcept {
        ActorCause_dtor(this);
    }
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};

}  // namespace

extern "C" ListNode DAT_1431e7740;
extern "C" volatile long DAT_1431e7750;
extern "C" volatile long DAT_1431e7754;

namespace {

struct SpinLockGuard {
    __forceinline bool TryAcquire() noexcept {
        bool ok = (_InterlockedCompareExchange(&g_RegisterTrackedRecord_int, 1, 0) == 0);
        _ReadWriteBarrier();
        return ok;
    }

    __forceinline SpinLockGuard() noexcept {
        DWORD tid = GetCurrentThreadId();
        _mm_lfence();
        if (g_RegisterTrackedRecord_data == (long)tid) {
            _InterlockedIncrement(&g_RegisterTrackedRecord_int);
        } else {
            unsigned int spins = 0;
            if (!TryAcquire()) {
                _mm_pause();
                if (!TryAcquire()) {
                    do {
                        ++spins;
                        Sleep(spins >= 0x2710 ? 1 : 0);
                    } while (!TryAcquire());
                }
                _mm_lfence();
            }
            g_RegisterTrackedRecord_data = (long)tid;
            _mm_sfence();
        }
    }

    __forceinline ~SpinLockGuard() noexcept {
        _mm_lfence();
        DWORD tid = GetCurrentThreadId();
        if (g_RegisterTrackedRecord_data == (long)tid) {
            if (g_RegisterTrackedRecord_int == 1) {
                g_RegisterTrackedRecord_data = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_RegisterTrackedRecord_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_RegisterTrackedRecord_int);
            }
        }
    }
};

}  // namespace

extern "C" void sub_140442750() {
    SpinLockGuard lock;

    ListNode* curr = &g_pRecord;
    ListNode* prev = nullptr;

    while (curr->next || curr->item) {
        ItemObj* item = (ItemObj*)curr->item;
        if (item) {
            if (item->refCount > 0) {
                prev = curr;
                curr = curr->next;
                goto next_iter;
            }
            item->field_10 = 0xFFFFFFFF;
            delete item;
        }
        if (prev) {
            Opaque_140442750_target* target = (Opaque_140442750_target*)(curr->item);
            if (target) {
                ListNode* pnext = prev->next;
                if (pnext || prev->item) {
                    ListNode* scan = prev;
                    ListNode* scan_prev = prev;
                    while (scan->item != target) {
                        scan_prev = scan;
                        scan = scan->next;
                        if (!scan) {
                            curr = prev->next;
                            goto next_iter;
                        }
                    }
                    if (scan == prev) {
                        if (pnext) {
                            prev->next = pnext->next;
                            prev->item = pnext->item;
                            pnext->next = nullptr;
                            delete pnext;
                        } else {
                            prev->item = nullptr;
                        }
                        curr = prev->next;
                        goto next_iter;
                    }
                    scan_prev->next = scan->next;
                    scan->next = nullptr;
                    delete scan;
                }
            }
            curr = prev->next;
        } else {
            ListNode* cnext = curr->next;
            if (cnext) {
                curr->next = cnext->next;
                curr->item = cnext->item;
                cnext->next = nullptr;
                delete cnext;
            } else {
                curr->item = nullptr;
            }
        }
    next_iter:
        if (!curr)
            break;
    }
}
