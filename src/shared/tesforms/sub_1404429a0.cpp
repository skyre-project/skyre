// name: FlushDeferredWaiterListLocked  // src: GUESS (confidence: low) (recursive spin-lock acquire, drains the 0x1431e7748 list, then releases the lock)
// Recursive spin-lock acquire, drain of the 0x1431e7748 waiter list, and release.
#include "types/Struct_140441930.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404429a0_waiterNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404429a0_waiterNode {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404429a0_waiterNode) == 0x10, "Struct_1404429a0_waiterNode layout");
}
// Opaque_140442ce0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140442ce0_context;

extern "C" void BSSimpleList_ClearNodes_42ce0(void*, void*, Opaque_140442ce0_context*);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" unsigned long DAT_1431e7750;
extern "C" long DAT_1431e7754;
extern "C" void* DAT_1431e7748;
extern "C" void* DAT_1431e7740;

extern "C" DWORD sub_1404429a0() {
    DWORD currentTid = GetCurrentThreadId();  // src: GUESS (high) (thread id compared against lock owner)
    _mm_lfence();
    if (g_RegisterTrackedRecord_data == currentTid) {
        // Owner re-entering the lock: just bump the recursion count.
        _InterlockedIncrement(&g_RegisterTrackedRecord_int);
    } else {
        unsigned spinCount = 0;  // src: GUESS (medium) (counts spin iterations before sleeping)
        if (_InterlockedCompareExchange(&g_RegisterTrackedRecord_int, 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange(&g_RegisterTrackedRecord_int, 1, 0)) {
                ++spinCount;
                DWORD sleepMs = 0;  // src: GUESS (medium) (Sleep() argument, backs off after the spin limit)
                for (;;) {
                    Sleep(sleepMs);
                    if (!_InterlockedCompareExchange(&g_RegisterTrackedRecord_int, 1, 0))
                        break;
                    if (spinCount < 0x2710) {
                        ++spinCount;
                        sleepMs = 0;
                    } else {
                        sleepMs = 1;
                    }
                }
            }
            _mm_lfence();
        }
        g_RegisterTrackedRecord_data = currentTid;
        _mm_sfence();
    }
    Struct_1404429a0_waiterNode* waiterNode = (Struct_1404429a0_waiterNode*)g_RegisterTrackedRecord_pNode;  // src: GUESS (medium) (head of the waiter list being drained)
    while (waiterNode) {
        void** nextPtr = (void**)&waiterNode->next;  // src: GUESS (medium) (link field at +8)
        waiterNode = (Struct_1404429a0_waiterNode*)*nextPtr;
        *nextPtr = 0;
        Struct_140441930* head = (Struct_140441930*)g_RegisterTrackedRecord_pNode;  // src: GUESS (low) (list head re-read before processing)
        if (head) {
            BSSimpleList_ClearNodes_42ce0(head, 0, 0);
            operator_delete_sized(head, 0x10);
        }
        g_RegisterTrackedRecord_pNode = waiterNode;
    }
    g_pRecord = 0;
    _mm_lfence();
    DWORD ownerTid = GetCurrentThreadId();  // src: GUESS (medium) (thread id re-read for the release check)
    if (g_RegisterTrackedRecord_data == ownerTid) {
        if (g_RegisterTrackedRecord_int == 1) {
            // Last recursion level: clear owner and release the lock.
            g_RegisterTrackedRecord_data = 0;
            _mm_mfence();
            return _InterlockedCompareExchange(&g_RegisterTrackedRecord_int, 0, 1);
        } else {
            _InterlockedDecrement(&g_RegisterTrackedRecord_int);
        }
    }
    return ownerTid;  // src: GUESS (low)
}
